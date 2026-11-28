/*
 * XREFs of GetCPHashNode @ 0x180027E30
 * Callers:
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x18001EF98 (GET_CP_HASH_NODE.c)
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 *     NlsGetACPFromLocale @ 0x1800AD6B0 (NlsGetACPFromLocale.c)
 *     GetMacCodePage @ 0x1800B4CE4 (GetMacCodePage.c)
 * Callees:
 *     MakeCPHashNode @ 0x180009514 (MakeCPHashNode.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     FindCodePageHashNode @ 0x180027FB4 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x1800721C4 (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800B5328 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(ULONG SectionData, __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  NTSTATUS NlsSectionPtr; // esi
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rax
  LCID *v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+60h] [rbp+20h] BYREF
  PVOID SectionPointer; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  SectionPointer = 0LL;
  v19 = 0LL;
  v15 = 0LL;
  if ( SectionData == 51949 )
  {
    v5 = 20949;
  }
  else
  {
    v5 = 28598;
    if ( SectionData != 38598 )
      v5 = SectionData;
    if ( v5 == 3 )
    {
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v12 = NlsValidateLocale(&CurrentLocale, 0LL, a3, a4);
      if ( v12 )
        v5 = *(unsigned __int16 *)(*((_QWORD *)v12 + 4) + 110LL);
    }
  }
  if ( v5 == gAnsiCodePage )
  {
    v13 = gpACPHashN;
LABEL_28:
    *a2 = v13;
    return 0LL;
  }
  if ( v5 == gOemCodePage )
  {
    v13 = gpOEMCPHashN;
    goto LABEL_28;
  }
  if ( !TblPtrs && (!AllocCodePageHashTable() || !TblPtrs) )
    return 14LL;
  result = FindCodePageHashNode(v5, a2);
  if ( (int)result >= 0 )
  {
    if ( *a2 )
      return 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    FindCodePageHashNode(v5, a2);
    if ( *a2 )
    {
LABEL_18:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return 0LL;
    }
    if ( v5 - 50000 <= 0x270F )
    {
      v14 = LoadCodePageAsDLL(v5, &v15, &v19);
      NlsSectionPtr = v14;
      if ( v14 >= 0 )
      {
LABEL_15:
        if ( !(unsigned int)MakeCPHashNode(v5, (unsigned __int16 *)SectionPointer, a2, v15, v19) )
        {
          v8 = *a2;
          v9 = v5 % 0xC5;
          v10 = *((_QWORD *)TblPtrs + v9);
          v11 = v10;
          if ( !v10 )
            goto LABEL_17;
          do
          {
            if ( *(_DWORD *)v11 == *(_DWORD *)v8 )
              break;
            v11 = *(_QWORD *)(v11 + 72);
          }
          while ( v11 );
          if ( !v11 )
          {
LABEL_17:
            *(_QWORD *)(v8 + 72) = v10;
            *((_QWORD *)TblPtrs + v9) = v8;
          }
          goto LABEL_18;
        }
LABEL_31:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        return (unsigned int)NlsSectionPtr;
      }
      if ( v14 != -1073741811 )
        goto LABEL_31;
    }
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v5, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_31;
    goto LABEL_15;
  }
  return result;
}
