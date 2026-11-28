/*
 * XREFs of sub_180060394 @ 0x180060394
 * Callers:
 *     sub_180060110 @ 0x180060110 (sub_180060110.c)
 *     sub_1801C4734 @ 0x1801C4734 (sub_1801C4734.c)
 *     sub_1801C47E8 @ 0x1801C47E8 (sub_1801C47E8.c)
 * Callees:
 *     sub_1800CEA8C @ 0x1800CEA8C (sub_1800CEA8C.c)
 *     sub_1800CEB88 @ 0x1800CEB88 (sub_1800CEB88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180060394(__int64 a1, int a2, __int64 a3, char *a4)
{
  int v7; // edi
  char *v8; // r15
  char *v9; // rbx
  __int64 v10; // rax
  SIZE_T v11; // r14
  NTSTATUS (__cdecl *NtQueryWnfStateData)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG); // rax
  unsigned int v13; // r12d
  __int64 v14; // r13
  unsigned __int64 v15; // r8
  char *v16; // rdx
  __int64 result; // rax
  HMODULE v18; // rax
  unsigned __int64 v19; // rax
  HANDLE v20; // rax
  HANDLE v21; // rax
  int v22; // edx
  int v23; // r8d
  __int64 v24; // r10
  unsigned __int64 v25; // rdx
  int v26; // r9d
  __int64 v27; // rax
  HANDLE ProcessHeap; // rax
  unsigned int v29; // [rsp+40h] [rbp-30h] BYREF
  int v30; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v31; // [rsp+48h] [rbp-28h] BYREF
  int v32; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+58h] [rbp-18h] BYREF

  LODWORD(v31) = a2;
  memset((void *)(a1 + 8), 0, 0x50uLL);
  v7 = 0;
  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 + 4) = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0x418A073AA3BC88F5LL;
  v11 = -(__int64)(a4 != 0LL) & 0xC8;
  if ( !a2 )
    v10 = 0x418A073AA3BC7C75LL;
  v33 = v10;
  NtQueryWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))qword_1806D68C0;
  v29 = a4 != 0LL ? 0xC8 : 0;
  if ( qword_1806D68C0
    || (v18 = (HMODULE)sub_1800CEB88(),
        NtQueryWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))GetProcAddress(v18, "NtQueryWnfStateData"),
        (qword_1806D68C0 = (__int64)NtQueryWnfStateData) != 0) )
  {
    v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64, char *, unsigned int *))NtQueryWnfStateData)(
            &v33,
            0LL,
            0LL,
            a1 + 8,
            a4,
            &v29);
  }
  else
  {
    v13 = -1073741511;
  }
  if ( !v13 )
  {
    if ( !a4 )
      goto LABEL_21;
    v9 = a4;
  }
  if ( v13 != -1073741789 )
  {
    v14 = 200LL;
LABEL_10:
    if ( v13 || !v9 )
    {
      if ( v8 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
      return v13;
    }
    else
    {
      v15 = v29;
      if ( v29 > 4 )
        *(_BYTE *)(a1 + 12) = *v9;
      if ( (unsigned int)v15 >= 0x10
        && *(_BYTE *)(a1 + 12) == 2
        && *((_WORD *)v9 + 1) >= 0x10u
        && (v24 = *((unsigned __int16 *)v9 + 2),
            v25 = *((unsigned __int16 *)v9 + 1) + 16LL * *((unsigned __int16 *)v9 + 3) + 12 * v24,
            v15 >= v25) )
      {
        v30 = 0;
        v26 = 0;
        if ( (_WORD)v24 )
        {
          v27 = 0x418A073AA3BC90F5LL;
          if ( !(_DWORD)v31 )
            v27 = 0x418A073AA3BC8075LL;
          v31 = v27;
          v32 = 0;
          sub_1800CEA8C((unsigned int)&v31, v25, v15, (unsigned int)&v30, 0LL, (__int64)&v32);
          LODWORD(v15) = v29;
          v26 = v30;
        }
        *(_QWORD *)(a1 + 24) = v9;
        *(_QWORD *)(a1 + 32) = v9 + 16;
        *(_QWORD *)(a1 + 40) = &v9[12 * *((unsigned __int16 *)v9 + 2) + 16];
        *(_DWORD *)(a1 + 48) = v26 != 0;
        if ( *v9 == 2 && (unsigned __int8)v9[1] < 2u )
        {
          LODWORD(v15) = *((unsigned __int16 *)v9 + 1)
                       + 16 * *((unsigned __int16 *)v9 + 3)
                       + 12 * *((unsigned __int16 *)v9 + 2);
          *(_DWORD *)(a1 + 16) = 1;
        }
      }
      else
      {
        v29 = 16;
        *(_OWORD *)v9 = 0LL;
        *(_DWORD *)v9 = 1049090;
        LODWORD(v15) = v29;
        *(_QWORD *)(a1 + 24) = v9;
        v16 = &v9[*((unsigned __int16 *)v9 + 1)];
        *(_QWORD *)(a1 + 32) = v16;
        *(_QWORD *)(a1 + 40) = &v16[12 * *((unsigned __int16 *)v9 + 2)];
      }
      *(_QWORD *)(a1 + 64) = (unsigned int)v15;
      if ( v8 )
        v14 = v11;
      *(_QWORD *)(a1 + 56) = v9;
      *(_QWORD *)(a1 + 72) = v14;
      LOBYTE(v7) = v9 == v8;
      result = 0LL;
      *(_DWORD *)(a1 + 80) = v7;
    }
    return result;
  }
LABEL_21:
  v14 = 200LL;
  while ( 1 )
  {
    if ( v11 < 0xC8 )
      v11 = 200LL;
    v19 = v11;
    v11 = v29;
    if ( v19 >= v29 )
      v11 = v19;
    if ( v11 < 0x10 )
      v11 = 16LL;
    if ( v8 )
    {
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v8);
    }
    v21 = GetProcessHeap();
    v8 = (char *)HeapAlloc(v21, 0, v11);
    if ( !v8 )
      return 3221225626LL;
    v29 = v11;
    v13 = sub_1800CEA8C((unsigned int)&v33, v22, v23, (int)a1 + 8, (__int64)v8, (__int64)&v29);
    v9 = v8;
    if ( v13 != -1073741789 )
      goto LABEL_10;
  }
}
