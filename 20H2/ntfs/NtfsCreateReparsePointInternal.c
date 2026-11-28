/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C01F00AC
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C0258684 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C025C104 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C0270434 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     Feature_JunctionRedirectionTrust__private_IsEnabled @ 0x1C00324B8 (Feature_JunctionRedirectionTrust__private_IsEnabled.c)
 *     NtOfsAddRecords @ 0x1C0103600 (NtOfsAddRecords.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 */

__int64 __fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        int a5,
        char a6,
        PVOID *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 result; // rax
  PSLIST_ENTRY v14; // rax
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  PSLIST_ENTRY v19; // rax
  int v20; // edx
  int v21; // ecx
  int v22; // ecx
  int v23; // r8d
  __int128 v24; // [rsp+50h] [rbp-41h]
  __int128 v25; // [rsp+60h] [rbp-31h] BYREF
  __int64 v26; // [rsp+70h] [rbp-21h]
  __int64 v27; // [rsp+78h] [rbp-19h]
  int v28; // [rsp+80h] [rbp-11h] BYREF
  __int64 v29; // [rsp+84h] [rbp-Dh]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 96);
  v29 = v7;
  v26 = 0LL;
  *((_QWORD *)&v24 + 1) = &v28;
  v28 = a5;
  v27 = 0LL;
  *(_QWORD *)&v24 = 12LL;
  v25 = v24;
  NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v25);
  NtfsCreateAttributeWithValue(a1, a2, 0xC0u, 0LL, a3, a4, 0, 0LL, 1, a7);
  result = Feature_JunctionRedirectionTrust__private_IsEnabled();
  if ( (_DWORD)result )
  {
    if ( *(_BYTE *)(a1 + 28) )
    {
      v14 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
      v15 = ~*((_DWORD *)&v14[2].Next + 3) & 0x400;
      *((_DWORD *)&v14[2].Next + 3) |= v15;
      v16 = *(_DWORD *)(a2 + 176);
      HIDWORD(v14->Next) |= 0x10u;
      *((_DWORD *)&v14[2].Next + 2) |= v15 & v16;
      result = (__int64)NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
      v17 = *(_DWORD *)(result + 4);
      if ( (v17 & 0x40) == 0 )
      {
        v18 = *(_DWORD *)(a2 + 180);
        *(_DWORD *)(result + 4) = v17 | 0x40;
        *(_DWORD *)(result + 88) = v18;
      }
    }
  }
  else
  {
    v19 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v20 = ~*((_DWORD *)&v19[2].Next + 3) & 0x400;
    *((_DWORD *)&v19[2].Next + 3) |= v20;
    v21 = *(_DWORD *)(a2 + 176);
    HIDWORD(v19->Next) |= 0x10u;
    *((_DWORD *)&v19[2].Next + 2) |= v20 & v21;
    result = (__int64)NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v22 = *(_DWORD *)(result + 4);
    if ( (v22 & 0x40) == 0 )
    {
      v23 = *(_DWORD *)(a2 + 180);
      *(_DWORD *)(result + 4) = v22 | 0x40;
      *(_DWORD *)(result + 88) = v23;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    return NtfsUpdateStandardInformation(a1, a2, 0LL);
  return result;
}
