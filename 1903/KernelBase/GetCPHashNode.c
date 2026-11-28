/*
 * XREFs of GetCPHashNode @ 0x180051530
 * Callers:
 *     MultiByteToWideChar @ 0x18003D340 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180050550 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18005149C (GET_CP_HASH_NODE.c)
 *     NlsGetACPFromLocale @ 0x1800C2640 (NlsGetACPFromLocale.c)
 *     GetMacCodePage @ 0x1800CA544 (GetMacCodePage.c)
 * Callees:
 *     MakeCPHashNode @ 0x1800188C4 (MakeCPHashNode.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     FindCodePageHashNode @ 0x1800516C8 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x18005170C (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800CAE20 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(ULONG SectionData, __int64 *a2, __int64 a3)
{
  ULONG v4; // ebx
  NTSTATUS NlsSectionPtr; // esi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rax
  LCID *v11; // rax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+60h] [rbp+20h] BYREF
  PVOID SectionPointer; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  SectionPointer = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  if ( SectionData == 51949 )
  {
    v4 = 20949;
  }
  else
  {
    v4 = 28598;
    if ( SectionData != 38598 )
      v4 = SectionData;
    if ( v4 == 3 )
    {
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v11 = NlsValidateLocale(&CurrentLocale, 0LL, a3);
      if ( v11 )
        v4 = *(unsigned __int16 *)(*((_QWORD *)v11 + 4) + 110LL);
    }
  }
  if ( v4 == gAnsiCodePage )
  {
    v12 = gpACPHashN;
LABEL_26:
    *a2 = v12;
    return 0LL;
  }
  if ( v4 == gOemCodePage )
  {
    v12 = gpOEMCPHashN;
    goto LABEL_26;
  }
  if ( !TblPtrs && (!AllocCodePageHashTable() || !TblPtrs) )
    return 14LL;
  FindCodePageHashNode(v4, a2);
  if ( *a2 )
    return 0LL;
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  FindCodePageHashNode(v4, a2);
  if ( *a2 )
  {
LABEL_16:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return 0LL;
  }
  if ( v4 - 50000 > 0x270F )
    goto LABEL_12;
  v13 = LoadCodePageAsDLL(v4, &v14, &v18);
  NlsSectionPtr = v13;
  if ( v13 < 0 )
  {
    if ( v13 != -1073741811 )
      goto LABEL_29;
LABEL_12:
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v4, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_29;
  }
  if ( !(unsigned int)MakeCPHashNode(v4, (unsigned __int16 *)SectionPointer, a2, v14, v18) )
  {
    v7 = *a2;
    v8 = v4 % 0xC5;
    v9 = *((_QWORD *)TblPtrs + v8);
    v10 = v9;
    if ( !v9 )
      goto LABEL_15;
    do
    {
      if ( *(_DWORD *)v10 == *(_DWORD *)v7 )
        break;
      v10 = *(_QWORD *)(v10 + 72);
    }
    while ( v10 );
    if ( !v10 )
    {
LABEL_15:
      *(_QWORD *)(v7 + 72) = v9;
      *((_QWORD *)TblPtrs + v8) = v7;
    }
    goto LABEL_16;
  }
LABEL_29:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (unsigned int)NlsSectionPtr;
}
