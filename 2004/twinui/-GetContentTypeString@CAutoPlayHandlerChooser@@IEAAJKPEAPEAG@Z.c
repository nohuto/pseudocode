/*
 * XREFs of ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x18014D510
 * Callers:
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x18014E9B0 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180152F00 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000B770 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetContentTypeString(
        CAutoPlayHandlerChooser *this,
        int a2,
        unsigned __int16 **a3)
{
  int v3; // edi
  __int64 v5; // rbx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-69h]
  _DWORD v9[39]; // [rsp+24h] [rbp-65h]

  *a3 = 0LL;
  v3 = 0;
  v9[37] = 0;
  v5 = 0LL;
  v8 = 1;
  v9[0] = 9952;
  result = 2147500037LL;
  v9[1] = 2;
  v9[2] = 9953;
  v9[3] = 4;
  v9[4] = 9954;
  v9[5] = 8;
  v9[6] = 9955;
  v9[7] = 16;
  v9[8] = 9956;
  v9[9] = 32;
  v9[10] = 9957;
  v9[11] = 0x4000;
  v9[12] = 9968;
  v9[13] = 64;
  v9[14] = 9958;
  v9[15] = 128;
  v9[16] = 9959;
  v9[17] = 256;
  v9[18] = 9960;
  v9[19] = 512;
  v9[20] = 9961;
  v9[21] = 1024;
  v9[22] = 9962;
  v9[23] = 2048;
  v9[24] = 9963;
  v9[25] = 0x8000;
  v9[26] = 9964;
  v9[27] = 3;
  v9[28] = 9965;
  v9[29] = 5;
  v9[30] = 9966;
  v9[31] = 0x2000;
  v9[32] = 9967;
  v9[33] = 0x10000;
  v9[34] = 9969;
  v9[35] = 0x20000;
  v9[36] = 9970;
  v9[38] = 9971;
  do
  {
    if ( (unsigned int)v5 >= 0x14 )
      break;
    if ( v9[2 * v5 - 1] == a2 )
    {
      v3 = 1;
      result = SHFormatResMessageArgAlloc((__int64)&_ImageBase, (unsigned int)v9[2 * v5], (__int64)a3);
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( !v3 );
  return result;
}
