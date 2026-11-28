/*
 * XREFs of TlShimDirectClassify @ 0x1C0126578
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0032B28 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0077840 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0127C0C (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0020920 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0044928 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0045D14 (WfpShimGetStorageForClassifyValues.c)
 *     WfpNamedPoolFree @ 0x1C00745B0 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C01245EC (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimMarshalInTransportFields @ 0x1C0126C70 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C0126DD4 (TlShimMarshalOutTransportFields.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C01272E8 (TlShimSetDirectClassifyMetadata.c)
 */

char __fastcall TlShimDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        char a11,
        int *a12)
{
  int *v12; // r14
  int v13; // ebx
  char v14; // di
  _QWORD *v16; // r13
  __int64 v17; // rcx
  bool v18; // zf
  __int128 *v19; // rax
  int v20; // eax
  __int64 v21; // r9
  unsigned __int16 *v22; // r14
  _SLIST_ENTRY *v23; // r14
  __int64 v24; // r9
  KIRQL v26; // [rsp+50h] [rbp-B0h] BYREF
  char v27; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int16 v28; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v29; // [rsp+54h] [rbp-ACh]
  int v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  _SLIST_ENTRY *v32; // [rsp+68h] [rbp-98h] BYREF
  void *v33; // [rsp+70h] [rbp-90h] BYREF
  __int128 v34; // [rsp+78h] [rbp-88h] BYREF
  __int128 v35; // [rsp+88h] [rbp-78h]
  __int128 v36; // [rsp+98h] [rbp-68h]
  __int128 v37; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v38; // [rsp+B8h] [rbp-48h]
  __int128 v39; // [rsp+C8h] [rbp-38h]
  __int128 v40; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v41; // [rsp+E8h] [rbp-18h] BYREF
  int *v42; // [rsp+F8h] [rbp-8h]
  __int128 v43; // [rsp+100h] [rbp+0h] BYREF
  __int128 v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+20h]

  v12 = a12;
  v13 = 0;
  v45 = 0LL;
  v14 = 1;
  v29 = *(_WORD *)(a3 + 48);
  v30 = a4;
  v28 = a2;
  v31 = a1;
  v42 = a12;
  v37 = 0LL;
  v26 = 0;
  v38 = 0LL;
  v32 = 0LL;
  v39 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v27 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v41 = 0LL;
  if ( *(_QWORD *)(a3 + 16) == a3 + 16 )
  {
    *a12 = 1;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v32, &v33, &v27, &v26) )
  {
    v16 = v33;
    memset(v33, 0, 0x280uLL);
    TlShimSetDirectClassifyMetadata(v31, v28, *(unsigned __int16 *)(a3 + 48), a7, a8, a9, a10, a11, (__int64)v16);
    WfpAleCopySecurityRealmIdFromEndpoint(v31, (__int64)&v41);
    v17 = v29;
    if ( ((v29 - 12) & 0xFFFD) != 0 )
    {
      v18 = *(_BYTE *)(a8 + 44) == 0;
      *(_QWORD *)&v34 = v31;
      WORD4(v34) = v28;
      HIDWORD(v34) = v30;
      LOWORD(v35) = a5;
      WORD1(v35) = a6;
      LODWORD(v36) = *(_DWORD *)(a3 + 40);
      *((_QWORD *)&v35 + 1) = a8;
      DWORD1(v36) = !v18;
      *((_QWORD *)&v36 + 1) = &v41;
      v19 = &v34;
    }
    else
    {
      *(_QWORD *)&v37 = v31;
      WORD4(v37) = v28;
      HIDWORD(v37) = v30;
      LOWORD(v38) = a5;
      WORD1(v38) = a6;
      LODWORD(v39) = *(_DWORD *)(a3 + 40);
      v20 = *(_BYTE *)(a7 + 16) & 1;
      *((_QWORD *)&v38 + 1) = a7;
      DWORD1(v39) = v20;
      *((_QWORD *)&v39 + 1) = &v41;
      v19 = &v37;
    }
    v16[1] = v19;
    if ( a7 )
      v21 = *(_QWORD *)(a7 + 8);
    else
      v21 = *(_QWORD *)(a8 + 48);
    if ( (unsigned __int8)KfdDirectClassify(v17, *(_QWORD *)(a3 + 32), v16, v21, a3 + 16, &v43) )
    {
      if ( (_DWORD)v43 == 4097 )
      {
        if ( (BYTE12(v44) & 1) != 0 )
        {
          v13 = 2;
        }
        else
        {
          v22 = *(unsigned __int16 **)(a3 + 32);
          v40 = 0LL;
          if ( !v22 )
          {
            v23 = v32;
            if ( ((v29 - 12) & 0xFFFD) != 0 )
            {
              TlShimMarshalOutTransportFields(
                WORD4(v34),
                HIDWORD(v34),
                (unsigned __int16)v35,
                WORD1(v35),
                *((__int64 *)&v35 + 1),
                v36,
                DWORD1(v36),
                *((__int64 *)&v36 + 1),
                (__int64)v32);
              DWORD1(v40) = 16;
            }
            else
            {
              TlShimMarshalInTransportFields(
                WORD4(v37),
                HIDWORD(v37),
                (unsigned __int16)v38,
                WORD1(v38),
                *((__int64 *)&v38 + 1),
                v39,
                DWORD1(v39),
                *((__int64 *)&v39 + 1),
                (__int64)v32);
              DWORD1(v40) = 15;
            }
            *((_QWORD *)&v40 + 1) = v23;
            v22 = (unsigned __int16 *)&v40;
            LOWORD(v40) = v29;
          }
          memset(v16, 0, 0x280uLL);
          TlShimSetDirectClassifyMetadata(v31, v28, *(unsigned __int16 *)(a3 + 48), a7, a8, a9, a10, a11, (__int64)v16);
          if ( a7 )
            v24 = *(_QWORD *)(a7 + 8);
          else
            v24 = *(_QWORD *)(a8 + 48);
          WfpShimIndicateDiscardGeneral(v29, v22, (__int64)v16, v24, 0, (__int64)&v43);
          v12 = v42;
        }
      }
      else
      {
        v13 = 1;
      }
      WfpShimReturnStorageForClassifyValues(&v32, (_SLIST_ENTRY **)&v33, &v27, &v26);
      *v12 = v13;
    }
    else
    {
      WfpShimReturnStorageForClassifyValues(&v32, (_SLIST_ENTRY **)&v33, &v27, &v26);
      v14 = 0;
    }
    WfpNamedPoolFree(0x52537049u, (PVOID *)&v41 + 1);
  }
  else
  {
    *a12 = 0;
  }
  return v14;
}
