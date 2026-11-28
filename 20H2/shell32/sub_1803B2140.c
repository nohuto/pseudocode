/*
 * XREFs of sub_1803B2140 @ 0x1803B2140
 * Callers:
 *     sub_1803B2260 @ 0x1803B2260 (sub_1803B2260.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_789 @ 0x1802A5750 (SHELL32_789.c)
 *     sub_1803B3388 @ 0x1803B3388 (sub_1803B3388.c)
 */

__int64 __fastcall sub_1803B2140(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 *a4, _QWORD *a5)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rax
  __int64 *v10; // r8
  void *v11; // rdi
  int v12; // eax
  __int64 *v13; // r9
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v16; // [rsp+38h] [rbp-30h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF

  v8 = sub_1800A91C4(a2, (__int64 *)&v16);
  if ( v8 >= 0 )
  {
    v8 = sub_1803B3388(v7, v16, &stru_1805F47A8, &v17, &pv);
    if ( v8 >= 0 )
    {
      v9 = *a4 - 0x4810D6F97D903FCALL;
      if ( *a4 == 0x4810D6F97D903FCALL )
        v9 = a4[1] - 0x47E277016C943283LL;
      if ( v9 )
      {
        v13 = a4;
        v11 = pv;
        v12 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, __int64 *, _QWORD *))(*(_QWORD *)v17 + 40LL))(
                v17,
                pv,
                a3,
                v13,
                a5);
      }
      else
      {
        v10 = a4;
        v11 = pv;
        v12 = SHELL32_789(v17, (const ITEMIDLIST *)pv, v10, a5);
      }
      v8 = v12;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(v16);
  }
  return (unsigned int)v8;
}
