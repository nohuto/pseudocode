/*
 * XREFs of sub_18056B8E0 @ 0x18056B8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001086C @ 0x18001086C (sub_18001086C.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_180010DB8 @ 0x180010DB8 (sub_180010DB8.c)
 *     sub_180010E24 @ 0x180010E24 (sub_180010E24.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002536C @ 0x18002536C (sub_18002536C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

__int64 __fastcall sub_18056B8E0(_QWORD *a1)
{
  void *v1; // r14
  __int64 v2; // rsi
  __int64 *v4; // rdi
  bool v5; // r15
  void **v6; // rcx
  __int64 v7; // rdx
  __int64 *v8; // rsi
  __int64 v9; // rbx
  int LastError; // eax
  DWORD v12; // [rsp+20h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-28h]
  __int64 *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v1 = (void *)a1[21];
  v2 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v13 = v1;
  v12 = WaitForSingleObjectEx(v1, 0x1388u, 0);
  v5 = sub_180010AD0((__int64)&v12);
  if ( v5 )
  {
    sub_18001086C((__int64)(a1 - 1), &v14);
    sub_180010E24((__int64)(a1 + 7));
    sub_18002536C((__int64)(a1 + 11));
    v6 = (void **)a1[17];
    if ( v6 )
      sub_180010DB8(v6);
    v7 = a1[18];
    a1[18] = 0LL;
    a1[17] = 0LL;
    sub_180010CE0(&v18, v7);
    v2 = v15;
    v4 = v14;
  }
  v8 = &v4[v2];
  while ( v4 != v8 )
  {
    v9 = *v4;
    v19 = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
    sub_18001D3AC(&v19);
    ++v4;
  }
  sub_180010E24((__int64)&v14);
  if ( v5 && !ReleaseMutex(v1) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_1801DF844(LastError);
    __debugbreak();
  }
  sub_180010E24((__int64)&v14);
  return sub_18001D3AC(&v18);
}
