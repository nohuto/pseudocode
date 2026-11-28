/*
 * XREFs of ?_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ @ 0x180315458
 * Callers:
 *     ?WriteDatapointForCancel@CDevicesCharmSQMWriter@@UEAAJ_N@Z @ 0x180314CB0 (-WriteDatapointForCancel@CDevicesCharmSQMWriter@@UEAAJ_N@Z.c)
 *     ?WriteDatapointForPlayTo@CDevicesCharmSQMWriter@@UEAAJ_N0I@Z @ 0x180314F30 (-WriteDatapointForPlayTo@CDevicesCharmSQMWriter@@UEAAJ_N0I@Z.c)
 *     ?WriteDatapointForPrint@CDevicesCharmSQMWriter@@UEAAJ_NI0@Z @ 0x180314F50 (-WriteDatapointForPrint@CDevicesCharmSQMWriter@@UEAAJ_NI0@Z.c)
 *     ?WriteDatapointForProjectTo@CDevicesCharmSQMWriter@@UEAAJXZ @ 0x180315060 (-WriteDatapointForProjectTo@CDevicesCharmSQMWriter@@UEAAJXZ.c)
 *     ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180315080 (-WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1800EB154 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_WriteDataPoint(CDevicesCharmSQMWriter *this)
{
  bool v2; // zf
  BOOL v3; // eax
  int v4; // r9d
  BOOL v5; // eax
  int v6; // r8d
  int v7; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+50h] [rbp-B0h]
  int v12; // [rsp+54h] [rbp-ACh]
  int v13; // [rsp+58h] [rbp-A8h]
  _BYTE v14[16]; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+74h] [rbp-8Ch]
  int v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+84h] [rbp-7Ch]
  int v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+90h] [rbp-70h]
  int v22; // [rsp+94h] [rbp-6Ch]
  int v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+A0h] [rbp-60h]
  int v25; // [rsp+A4h] [rbp-5Ch]
  int v26; // [rsp+A8h] [rbp-58h]
  int v27; // [rsp+B0h] [rbp-50h]
  int v28; // [rsp+B4h] [rbp-4Ch]
  int v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C4h] [rbp-3Ch]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+D0h] [rbp-30h]
  int v34; // [rsp+D4h] [rbp-2Ch]
  BOOL v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E4h] [rbp-1Ch]
  int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F4h] [rbp-Ch]
  BOOL v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+100h] [rbp+0h]
  int v43; // [rsp+104h] [rbp+4h]
  BOOL v44; // [rsp+108h] [rbp+8h]
  int v45; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+114h] [rbp+14h]
  int v47; // [rsp+118h] [rbp+18h]

  memset_0(v9, 0, 0xF0uLL);
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v9, *((const unsigned __int16 **)this + 3));
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v10, *((const unsigned __int16 **)this + 6));
  v13 = *((_DWORD *)this + 18);
  v11 = 16;
  v12 = 1;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v14, (const unsigned __int16 *)this + 56);
  v2 = *((_BYTE *)this + 16) == 0;
  v17 = *((_DWORD *)this + 26);
  v20 = *((_DWORD *)this + 27);
  v23 = *((_DWORD *)this + 25);
  v26 = *((_DWORD *)this + 20);
  v29 = *((_DWORD *)this + 22);
  v32 = *((_DWORD *)this + 23);
  v3 = !v2;
  v15 = v4;
  v2 = *((_BYTE *)this + 96) == 0;
  v35 = v3;
  v38 = *((_DWORD *)this + 19);
  v5 = !v2;
  v16 = v6;
  v2 = *((_BYTE *)this + 97) == 0;
  v41 = v5;
  v18 = v4;
  v44 = !v2;
  v7 = *((_DWORD *)this + 21);
  v19 = v6;
  v21 = v4;
  v22 = v6;
  v24 = v4;
  v25 = v6;
  v27 = v4;
  v28 = v6;
  v30 = v4;
  v31 = v6;
  v33 = v4;
  v34 = v6;
  v36 = v4;
  v37 = v6;
  v39 = v4;
  v40 = v6;
  v42 = v4;
  v43 = v6;
  v45 = v4;
  v46 = v6;
  v47 = v7;
  WinSqmAddToStreamEx(0LL, 10793LL, 15LL, v9, 0);
  return 0LL;
}
