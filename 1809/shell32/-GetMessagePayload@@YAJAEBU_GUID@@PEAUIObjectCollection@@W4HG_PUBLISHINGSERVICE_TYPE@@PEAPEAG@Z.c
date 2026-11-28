/*
 * XREFs of ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x180358020
 * Callers:
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18035A74C (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x18035F7D8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B81B0 (WPP_SF_Dd.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x18021A388 (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x1802E977C (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     WPP_SF__guid_d @ 0x18036078C (WPP_SF__guid_d.c)
 */

__int64 __fastcall GetMessagePayload(unsigned __int8 *a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v5; // ebx
  struct IUnknown *v6; // r13
  int v7; // eax
  unsigned int v8; // r15d
  unsigned int v9; // r13d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  HRESULT v13; // eax
  unsigned __int8 *v14; // r15
  int v15; // eax
  int PrivateBuffer; // eax
  __int64 v17; // rcx
  IStream *v18; // r15
  int v19; // eax
  CPublishedItemsService *v20; // rcx
  unsigned __int16 v21; // dx
  CPublishedItemsService *v22; // rcx
  unsigned __int16 v23; // dx
  int ppv; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v28; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int8 *v29; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  LPVOID v31; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int8 *v33; // [rsp+68h] [rbp-18h]
  unsigned int v34; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v35; // [rsp+74h] [rbp-Ch] BYREF

  *a4 = 0LL;
  v29 = a1;
  v34 = a3;
  v5 = -2147024882;
  v28 = (struct IUnknown *)SHCreateMemStream(0LL, 0);
  v6 = v28;
  if ( v28 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v35);
    v5 = v7;
    if ( v7 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x83u,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        v7);
    }
    v8 = 0;
    if ( v5 < 0 )
      goto LABEL_59;
    v9 = v34;
    do
    {
      if ( v8 >= v35 )
        break;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, LPVOID *, int))(*(_QWORD *)a2 + 32LL))(
              a2,
              v8,
              &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
              &pv,
              ppv);
      v5 = v10;
      if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          ppv = v10;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x85u,
            (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
            v8);
        }
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 144LL))(pv, v9 == 1);
        v5 = v11;
        if ( v11 < 0
          && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          ppv = v11;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x84u,
            (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
            v8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      ++v8;
    }
    while ( v5 >= 0 );
    v6 = v28;
    if ( v5 < 0 )
      goto LABEL_59;
    v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))a2)(
            a2,
            &GUID_00000109_0000_0000_c000_000000000046,
            &v28);
    v5 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x8Du,
          (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
          v12);
      }
      goto LABEL_59;
    }
    v13 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *, __int64))v28->lpVtbl[2].QueryInterface)(
            v28,
            v6,
            1LL);
    v5 = v13;
    if ( v13 < 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_55;
      }
      v23 = 140;
    }
    else
    {
      v13 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v31);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v14 = v29;
        v15 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int8 *, GUID *, __int64 *))(*(_QWORD *)v31 + 40LL))(
                v31,
                v29,
                &GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
                &v30);
        v5 = v15;
        if ( v15 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF__guid_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              138LL,
              &WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
              v14,
              v15);
          }
          goto LABEL_47;
        }
        PrivateBuffer = IUnknown_GetPrivateBuffer(v6, &v34, (const unsigned __int8 *const *)&v29);
        v5 = PrivateBuffer;
        if ( PrivateBuffer < 0 )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
            goto LABEL_43;
          }
          v21 = 137;
        }
        else
        {
          v32 = v34;
          v33 = v29;
          PrivateBuffer = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v30 + 80LL))(
                            v30,
                            &v32,
                            &pv);
          v5 = PrivateBuffer;
          if ( PrivateBuffer >= 0 )
          {
            v18 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v18 )
            {
              v19 = BinaryToText(v17, (__int64)v18, *(_DWORD *)pv, a4);
              v5 = v19;
              if ( v19 < 0
                && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x86u,
                  (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
                  v19);
              }
              ((void (__fastcall *)(IStream *))v18->lpVtbl->Release)(v18);
            }
            else
            {
              v5 = -2147024882;
              if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x87u,
                  (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
                  -2147024882);
              }
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_43;
          }
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
          {
LABEL_43:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
LABEL_47:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v31 + 16LL))(v31);
LABEL_55:
            ((void (__fastcall *)(struct IUnknown *))v28->lpVtbl->Release)(v28);
LABEL_59:
            ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
            return (unsigned int)v5;
          }
          v21 = 136;
        }
        WPP_SF_d(*((_QWORD *)v20 + 12), v21, (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids, PrivateBuffer);
        goto LABEL_43;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_55;
      }
      v23 = 139;
    }
    WPP_SF_d(*((_QWORD *)v22 + 12), v23, (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids, v13);
    goto LABEL_55;
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x8Eu,
      (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
      -2147024882);
  }
  return (unsigned int)v5;
}
