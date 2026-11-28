/*
 * XREFs of GetCPHashNode @ 0x180055E50
 * Callers:
 *     MultiByteToWideChar @ 0x180037CF0 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180054ED0 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x180055D5C (GET_CP_HASH_NODE.c)
 *     NlsGetACPFromLocale @ 0x1800C3CA0 (NlsGetACPFromLocale.c)
 *     GetMacCodePage @ 0x1800CB9BC (GetMacCodePage.c)
 * Callees:
 *     MakeCPHashNode @ 0x18001CFC4 (MakeCPHashNode.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     FindCodePageHashNode @ 0x180056070 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x18005634C (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800CC124 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(unsigned int a1, __int64 *a2, __int64 a3)
{
  unsigned int v4; // edi
  LCID *v5; // rax
  __int64 v6; // rax
  __int64 result; // rax
  int v8; // eax
  NTSTATUS NlsSectionPtr; // r14d
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+60h] [rbp+20h] BYREF
  PVOID SectionPointer; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  if ( a1 == 65001 )
  {
    *a2 = 0LL;
    return 0LL;
  }
  SectionPointer = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  if ( a1 == 51949 )
  {
    v4 = 20949;
  }
  else
  {
    v4 = 28598;
    if ( a1 != 38598 )
      v4 = a1;
    if ( v4 == 3 )
    {
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v5 = NlsValidateLocale(&CurrentLocale, 0LL, a3);
      if ( v5 )
        v4 = *(unsigned __int16 *)(*((_QWORD *)v5 + 4) + 110LL);
    }
  }
  if ( v4 == gAnsiCodePage )
  {
    v6 = gpACPHashN;
LABEL_12:
    *a2 = v6;
    return 0LL;
  }
  if ( v4 == gOemCodePage )
  {
    v6 = gpOEMCPHashN;
    goto LABEL_12;
  }
  if ( !TblPtrs && (!AllocCodePageHashTable() || !TblPtrs) )
    return 14LL;
  result = FindCodePageHashNode(v4, a2);
  if ( (int)result >= 0 )
  {
    if ( *a2 )
      return 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    FindCodePageHashNode(v4, a2);
    if ( *a2 )
    {
LABEL_32:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return 0LL;
    }
    if ( v4 - 50000 <= 0x270F )
    {
      v8 = LoadCodePageAsDLL(v4, &v14, &v18);
      NlsSectionPtr = v8;
      if ( v8 >= 0 )
      {
LABEL_26:
        if ( !(unsigned int)MakeCPHashNode(v4, (unsigned __int16 *)SectionPointer, a2, v14, v18) )
        {
          v10 = *a2;
          v11 = v4 % 0xC5;
          v12 = *((_QWORD *)TblPtrs + v11);
          v13 = v12;
          if ( !v12 )
            goto LABEL_31;
          do
          {
            if ( *(_DWORD *)v13 == *(_DWORD *)v10 )
              break;
            v13 = *(_QWORD *)(v13 + 72);
          }
          while ( v13 );
          if ( !v13 )
          {
LABEL_31:
            *(_QWORD *)(v10 + 72) = v12;
            *((_QWORD *)TblPtrs + v11) = v10;
          }
          goto LABEL_32;
        }
LABEL_35:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        return (unsigned int)NlsSectionPtr;
      }
      if ( v8 != -1073741811 )
        goto LABEL_35;
    }
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v4, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_35;
    goto LABEL_26;
  }
  return result;
}
