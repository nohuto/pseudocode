/*
 * XREFs of sub_18038BF70 @ 0x18038BF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D859C @ 0x1800D859C (sub_1800D859C.c)
 *     sub_1800D860C @ 0x1800D860C (sub_1800D860C.c)
 *     sub_1800D867C @ 0x1800D867C (sub_1800D867C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038C79C @ 0x18038C79C (sub_18038C79C.c)
 *     sub_18038C7E0 @ 0x18038C7E0 (sub_18038C7E0.c)
 *     sub_18038CF58 @ 0x18038CF58 (sub_18038CF58.c)
 */

__int64 __fastcall sub_18038BF70(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, const IID *, __int64 *),
        void **ppv)
{
  __int64 v9; // rbx
  LPVOID v10; // rax
  _QWORD *v11; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // ebx
  _QWORD v16[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF

  if ( ppv )
    *ppv = 0LL;
  sub_18038CF58(a1 - 8, a2, a3, v16);
  v9 = v16[0];
  if ( !v16[0] )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v16[0] = v9;
  }
  v10 = sub_180040F50(0x90uLL);
  v16[1] = v10;
  if ( v10 )
    v11 = (_QWORD *)sub_1800D860C((__int64)v10, 0);
  else
    v11 = 0LL;
  if ( !v11 )
    return 2147942414LL;
  if ( a4 )
  {
    v13 = *(_QWORD *)(v9 + 120);
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
      v13 = *(_QWORD *)(v9 + 120);
      v9 = v16[0];
    }
    sub_18038C7E0(v11, v13);
    sub_18038C7E0(v9, v11);
    if ( v9 == *(_QWORD *)(a1 + 48) )
      *(_QWORD *)(a1 + 48) = v11;
  }
  else
  {
    v14 = *(_QWORD *)(v9 + 128);
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 32));
      v9 = v16[0];
    }
    sub_18038C79C(v11, v14);
    sub_18038C79C(v9, v11);
  }
  v15 = sub_1800D867C((__int64)v11, a5, 0, 0);
  *(_DWORD *)(a1 + 24) += sub_1800D859C(v11);
  if ( (**a2)(a2, &stru_1805F7780, &v17) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 88LL))(v17);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    v15 = 0;
  }
  if ( v15 >= 0 )
  {
    if ( ppv )
      return (unsigned int)QISearch(v11, &stru_18059B1B0, &stru_18060DC20, ppv);
  }
  return (unsigned int)v15;
}
