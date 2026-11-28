/*
 * XREFs of ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x180392ED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801D8DC8 (WPP_SF_S.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18038EE00 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x180391610 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ @ 0x180391FD4 (-HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x180396184 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::Next(__int64 **this, __int64 a2, struct IUnknown **a3, unsigned int *a4)
{
  unsigned int v7; // esi
  int ObjectCollectionFromMessagePayload; // ebx
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 *v15; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-31h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  struct IObjectCollection *v19; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 v21[16]; // [rsp+60h] [rbp-9h] BYREF

  *a3 = 0LL;
  v7 = 0;
  ObjectCollectionFromMessagePayload = CUserFilesDescriptionEnum::_Initialize((CUserFilesDescriptionEnum *)this);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = 1;
    do
    {
      v9 = *((unsigned int *)this + 4);
      if ( (unsigned int)v9 >= *((_DWORD *)this + 3) )
        break;
      v10 = this[3];
      v11 = *v10;
      *((_DWORD *)this + 4) = v9 + 1;
      ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v11 + 32))(
                                             v10,
                                             v9,
                                             &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                                             &v17);
      if ( ObjectCollectionFromMessagePayload >= 0 )
      {
        ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v17 + 48LL))(
                                               v17,
                                               v21,
                                               16LL);
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_20;
        v15 = v21;
        if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                    this + 4,
                    v12,
                    (LPCWCH *)&v15,
                    &v16) >= 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xCAu,
              (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              v21);
          }
          ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 56LL))(
                                                 v17,
                                                 &pv);
          if ( ObjectCollectionFromMessagePayload < 0 )
          {
LABEL_20:
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCBu,
                (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                ObjectCollectionFromMessagePayload);
            }
            goto LABEL_23;
          }
          ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(
                                                 &GUID_NULL,
                                                 v21,
                                                 (unsigned __int16 *)pv,
                                                 &v19);
          if ( ObjectCollectionFromMessagePayload >= 0 )
          {
            ObjectCollectionFromMessagePayload = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v19->lpVtbl->GetAt)(
                                                   v19,
                                                   0LL,
                                                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                                   &v18);
            if ( ObjectCollectionFromMessagePayload >= 0 )
            {
              ObjectCollectionFromMessagePayload = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v18)(
                                                     v18,
                                                     &GUID_00000000_0000_0000_c000_000000000046,
                                                     a3);
              if ( ObjectCollectionFromMessagePayload >= 0 )
              {
                v7 = 1;
                if ( *((_DWORD *)this + 4) == 1 )
                  HomegroupTelemetry::HomegroupExplorerNavigation(v13);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            ((void (__fastcall *)(struct IObjectCollection *))v19->lpVtbl->Release)(v19);
          }
          CoTaskMemFree(pv);
        }
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_20;
      }
LABEL_23:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    while ( !v7 );
  }
  if ( a4 )
    *a4 = v7;
  if ( !v7 )
    return 1;
  return (unsigned int)ObjectCollectionFromMessagePayload;
}
