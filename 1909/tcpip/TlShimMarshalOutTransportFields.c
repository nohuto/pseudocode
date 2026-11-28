/*
 * XREFs of TlShimMarshalOutTransportFields @ 0x1C00A9570
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C0156C2C (WfpTlShimMarshalOutTransportFields.c)
 * Callees:
 *     WfpMarshalIncomingValues @ 0x1C00A96E8 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

__int64 __fastcall TlShimMarshalOutTransportFields(
        unsigned __int16 a1,
        unsigned __int8 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 *a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // r10
  __int64 *v11; // rax
  __int64 v12; // rdx
  int **v13; // rdx
  int *v14; // rcx
  int *v15; // rax
  unsigned int v16; // r8d
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h]
  int v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  int v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+80h] [rbp-80h]
  int **v31; // [rsp+88h] [rbp-78h]
  int v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]

  v20 = 0;
  v35 = 0LL;
  v10 = *a5;
  v19 = a2;
  v18 = 2;
  v11 = *(__int64 **)(v10 + 16);
  v22 = 7;
  v24 = 1;
  v26 = 3;
  v12 = *v11;
  v23 = *(unsigned __int8 *)(v10 + 24);
  v25 = a5[1];
  v27 = a3;
  v29 = a4;
  v21 = v12;
  v13 = *(int ***)(v10 + 8);
  v28 = 4;
  v30 = 18;
  v32 = 21;
  v14 = v13[5];
  v31 = v13 + 2;
  v33 = *((unsigned int *)v13 + 2);
  v37 = *((unsigned __int8 *)a5 + 16);
  v39 = a7;
  v41 = (unsigned int)v14[5];
  v43 = (unsigned int)v14[6];
  v45 = a6;
  v47 = a8;
  v15 = *v13;
  v34 = 14;
  v36 = 8;
  v38 = 35;
  v49 = *v15;
  v40 = 19;
  v42 = 20;
  v44 = 17;
  v46 = 46;
  v48 = 47;
  WfpMarshalIncomingValues(a1, &v18, 16LL, a9);
  return v16;
}
