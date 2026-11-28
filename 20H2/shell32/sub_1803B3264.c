/*
 * XREFs of sub_1803B3264 @ 0x1803B3264
 * Callers:
 *     sub_1803B397C @ 0x1803B397C (sub_1803B397C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B3050 @ 0x1803B3050 (sub_1803B3050.c)
 *     sub_1803B34DC @ 0x1803B34DC (sub_1803B34DC.c)
 *     sub_1803B3584 @ 0x1803B3584 (sub_1803B3584.c)
 *     sub_1803B3BC8 @ 0x1803B3BC8 (sub_1803B3BC8.c)
 */

__int64 __fastcall sub_1803B3264(__int64 a1, const ITEMIDLIST *a2, _WORD *a3, int a4, _QWORD *a5)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int16 v16; // [rsp+28h] [rbp-30h] BYREF
  int v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-18h] BYREF

  pv = 0LL;
  *a5 = 0LL;
  v10 = sub_1803B34DC(a1, a2, &pv);
  if ( v10 >= 0 )
  {
    v10 = sub_1803B3584(v9, pv, v11, &v18);
    if ( v10 >= 0 )
    {
      v16 = 3;
      v17 = a4;
      v10 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v18 + 48LL))(v18, &unk_180602408, &v16);
      if ( v10 >= 0 )
      {
        if ( *a3 )
          v10 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _WORD *))(*(_QWORD *)v18 + 48LL))(
                  v18,
                  &rpkey,
                  a3);
        else
          sub_1803B3050(v12, a2, v18);
        if ( v10 >= 0 )
          v10 = sub_1803B3BC8(v13, v18, a5, *(_QWORD *)(a1 + 88));
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v10;
}
