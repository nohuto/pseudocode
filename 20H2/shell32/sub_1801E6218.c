/*
 * XREFs of sub_1801E6218 @ 0x1801E6218
 * Callers:
 *     sub_1801E6138 @ 0x1801E6138 (sub_1801E6138.c)
 *     sub_18035CA58 @ 0x18035CA58 (sub_18035CA58.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_1801F339C @ 0x1801F339C (sub_1801F339C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E6218(__int64 a1, __int16 a2, _QWORD *a3)
{
  int v4; // ebx
  HBITMAP hBitmap; // rdi
  char *v6; // rsi
  SIZE_T v7; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // r8
  int v10; // edx
  _QWORD v12[2]; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM hMem; // [rsp+30h] [rbp-40h] BYREF
  __int16 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  int v18; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  v14 = a2;
  v15 = 0LL;
  v16 = 1;
  v17 = -1;
  v18 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v14, &hMem);
  if ( v4 < 0 )
    goto LABEL_19;
  hBitmap = hMem.hBitmap;
  if ( !hMem.hBitmap )
  {
    v4 = -2147221404;
    goto LABEL_19;
  }
  v6 = (char *)GlobalLock(hMem.hBitmap);
  v7 = GlobalSize(hMem.hBitmap) >> 1;
  v8 = 0LL;
  v12[0] = 0LL;
  if ( v6 && v7 <= 0x7FFFFFFF )
  {
    v4 = sub_1801F339C(v6, v7, v12);
    v8 = v12[0];
  }
  else
  {
    v4 = -2147024809;
  }
  if ( v4 < 0 )
    v9 = 0LL;
  else
    v9 = 2 * v8;
  if ( v4 < 0 )
  {
    v10 = 377;
LABEL_15:
    sub_18006CA9C((int)retaddr, v10, (int)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h", v4);
    goto LABEL_17;
  }
  sub_18004D410(v12, v6, v9 >> 1);
  if ( !v12[0] )
  {
    v4 = -2147024882;
    v10 = 380;
    goto LABEL_15;
  }
  *a3 = v12[0];
  v4 = 0;
LABEL_17:
  if ( hBitmap )
    GlobalUnlock(hBitmap);
LABEL_19:
  ReleaseStgMedium(&hMem);
  return (unsigned int)v4;
}
