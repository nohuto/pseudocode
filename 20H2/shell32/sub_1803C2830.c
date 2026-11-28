/*
 * XREFs of sub_1803C2830 @ 0x1803C2830
 * Callers:
 *     sub_1803C2980 @ 0x1803C2980 (sub_1803C2980.c)
 * Callees:
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC394 @ 0x1801BC394 (sub_1801BC394.c)
 *     SHELL32_789 @ 0x1802A5750 (SHELL32_789.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 */

__int64 __fastcall sub_1803C2830(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 *a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  ITEMIDLIST *v11; // rsi
  __int64 v12; // rax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF

  v8 = -2147024809;
  *a5 = 0LL;
  if ( a2 )
  {
    v8 = sub_1803C47B0(a1 + 32, a2, &stru_1805F47A8, &v15);
    if ( v8 >= 0 )
    {
      v9 = *a4 - 0x4810D6F97D903FCALL;
      if ( *a4 == 0x4810D6F97D903FCALL )
        v9 = a4[1] - 0x47E277016C943283LL;
      if ( !v9 )
        goto LABEL_10;
      v10 = *a4 - 0x4CB7C9513C5A1C94LL;
      if ( *a4 == 0x4CB7C9513C5A1C94LL )
        v10 = a4[1] + 0x6C31F30C6CC49245LL;
      if ( v10 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, __int64 *, _QWORD *))(*(_QWORD *)v15 + 40LL))(
               v15,
               a2,
               a3,
               a4,
               a5);
      }
      else
      {
LABEL_10:
        v8 = sub_1800A91C4(a2, (__int64 *)&pv);
        if ( v8 >= 0 )
        {
          v11 = (ITEMIDLIST *)pv;
          v12 = sub_1800A8188((const ITEMIDLIST *)pv, -1091633138);
          if ( v12 )
          {
            *(_DWORD *)(v12 + 4) = -1091633152;
            sub_1801BC394(v11);
          }
          v8 = SHELL32_789(v15, v11, a4, a5);
          CoTaskMemFree(v11);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v8;
}
