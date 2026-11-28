/*
 * XREFs of sub_180005144 @ 0x180005144
 * Callers:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180004914 @ 0x180004914 (sub_180004914.c)
 *     SHGetAttributesFromDataObject @ 0x180004C50 (SHGetAttributesFromDataObject.c)
 *     sub_1801DAC94 @ 0x1801DAC94 (sub_1801DAC94.c)
 *     sub_1801F7828 @ 0x1801F7828 (sub_1801F7828.c)
 *     sub_18054FD88 @ 0x18054FD88 (sub_18054FD88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180005144(__int64 *a1, __int16 a2, void *a3, unsigned int a4)
{
  __int64 v5; // rax
  SIZE_T v6; // rsi
  int v7; // ebx
  const void *v9; // rdi
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+4Ch] [rbp-14h]
  int v15; // [rsp+50h] [rbp-10h]

  v14 = -1;
  v12 = 0LL;
  v11 = a2;
  v13 = 1;
  v15 = 1;
  v5 = *a1;
  v6 = a4;
  memset(&hMem, 0, sizeof(hMem));
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v5 + 24))(a1, &v11, &hMem);
  if ( v7 >= 0 )
  {
    v9 = GlobalLock(hMem.hBitmap);
    if ( v9 )
    {
      if ( GlobalSize(hMem.hBitmap) >= v6 )
        memcpy(a3, v9, v6);
      else
        v7 = -2147418113;
      GlobalUnlock(hMem.hBitmap);
    }
    else
    {
      v7 = -2147418113;
    }
    ReleaseStgMedium(&hMem);
  }
  return (unsigned int)v7;
}
