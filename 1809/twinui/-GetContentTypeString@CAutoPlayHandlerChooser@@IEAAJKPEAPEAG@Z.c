/*
 * XREFs of ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x180153194
 * Callers:
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x180154610 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180157D90 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     SHFormatResMessageArgAlloc @ 0x180405178 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetContentTypeString(
        CAutoPlayHandlerChooser *this,
        int a2,
        unsigned __int16 **a3,
        __int64 a4)
{
  int v4; // edi
  __int64 v6; // rbx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-69h]
  _DWORD v10[39]; // [rsp+24h] [rbp-65h]

  *a3 = 0LL;
  v4 = 0;
  v10[37] = 0;
  v6 = 0LL;
  v9 = 1;
  v10[0] = 9952;
  result = 2147500037LL;
  v10[1] = 2;
  v10[2] = 9953;
  v10[3] = 4;
  v10[4] = 9954;
  v10[5] = 8;
  v10[6] = 9955;
  v10[7] = 16;
  v10[8] = 9956;
  v10[9] = 32;
  v10[10] = 9957;
  v10[11] = 0x4000;
  v10[12] = 9968;
  v10[13] = 64;
  v10[14] = 9958;
  v10[15] = 128;
  v10[16] = 9959;
  v10[17] = 256;
  v10[18] = 9960;
  v10[19] = 512;
  v10[20] = 9961;
  v10[21] = 1024;
  v10[22] = 9962;
  v10[23] = 2048;
  v10[24] = 9963;
  v10[25] = 0x8000;
  v10[26] = 9964;
  v10[27] = 3;
  v10[28] = 9965;
  v10[29] = 5;
  v10[30] = 9966;
  v10[31] = 0x2000;
  v10[32] = 9967;
  v10[33] = 0x10000;
  v10[34] = 9969;
  v10[35] = 0x20000;
  v10[36] = 9970;
  v10[38] = 9971;
  do
  {
    if ( (unsigned int)v6 >= 0x14 )
      break;
    if ( v10[2 * v6 - 1] == a2 )
    {
      v4 = 1;
      result = SHFormatResMessageArgAlloc(&_ImageBase, (unsigned int)v10[2 * v6], a3, a4);
    }
    v6 = (unsigned int)(v6 + 1);
  }
  while ( !v4 );
  return result;
}
