/*
 * XREFs of ?WriteDatapointForPlay@CDevicesCharmSQMWriter@@UEAAJW4DEVICES_CHARM_ACTION@@I_NI11111PEBG@Z @ 0x1803769F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180144CCC (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForPlay(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int8 a4,
        int a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        const WCHAR *lpString1)
{
  int v12; // r14d
  int v15; // r15d
  const unsigned __int16 *v16; // rdx
  _DWORD v18[40]; // [rsp+38h] [rbp-C9h] BYREF
  _BYTE v19[16]; // [rsp+D8h] [rbp-29h] BYREF
  _BYTE v20[16]; // [rsp+E8h] [rbp-19h] BYREF

  v12 = a4;
  v15 = 4;
  if ( CompareStringOrdinal(lpString1, -1, L"Multimedia.DMR", -1, 0) == 2 )
    v15 = 0;
  if ( CompareStringOrdinal(lpString1, -1, L"MultiMedia.DMR.Audio", -1, 0) == 2 )
    v15 = 1;
  if ( CompareStringOrdinal(lpString1, -1, L"MultiMedia.DMR.Image", -1, 0) == 2 )
    v15 = 2;
  v18[2] = a2;
  v18[6] = a3;
  v18[14] = a5;
  if ( CompareStringOrdinal(lpString1, -1, L"MultiMedia.DMR.Video", -1, 0) == 2 )
    v15 = 3;
  v18[18] = a6;
  v18[22] = a7;
  v18[26] = a8;
  v18[30] = a9;
  v18[34] = a10;
  v18[0] = 16;
  v18[1] = 1;
  v18[4] = 16;
  v18[5] = 1;
  v18[8] = 16;
  v18[10] = v12;
  v18[9] = 1;
  v18[12] = 16;
  v18[13] = 1;
  v18[16] = 16;
  v18[17] = 1;
  v18[20] = 16;
  v18[21] = 1;
  v18[24] = 16;
  v18[25] = 1;
  v18[28] = 16;
  v18[29] = 1;
  v18[32] = 16;
  v18[33] = 1;
  v18[36] = 16;
  v18[37] = 1;
  v16 = *(const unsigned __int16 **)(a1 + 24);
  v18[38] = v15;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v19, v16);
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v20, *(const unsigned __int16 **)(a1 + 48));
  WinSqmAddToStreamEx(0LL, 12349LL, 12LL, v18, 0);
  return 0LL;
}
