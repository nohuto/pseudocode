/*
 * XREFs of ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x18035F840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801BA110 (WPP_SF_S.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035B8EC (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18035DFA0 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ @ 0x18035E964 (-HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x180362A90 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::Next(
        CUserFilesDescriptionEnum *this,
        __int64 a2,
        struct IUnknown **a3,
        unsigned int *a4)
{
  unsigned int v7; // esi
  int ObjectCollectionFromMessagePayload; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *v14; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h] BYREF
  struct IObjectCollection *v18; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 v20[16]; // [rsp+60h] [rbp-9h] BYREF

  *a3 = 0LL;
  v7 = 0;
  ObjectCollectionFromMessagePayload = CUserFilesDescriptionEnum::_Initialize(this);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = 1;
    do
    {
      v9 = *((unsigned int *)this + 4);
      if ( (unsigned int)v9 >= *((_DWORD *)this + 3) )
        break;
      v10 = *((_QWORD *)this + 3);
      *((_DWORD *)this + 4) = v9 + 1;
      ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                                             v10,
                                             v9,
                                             &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                                             &v16);
      if ( ObjectCollectionFromMessagePayload >= 0 )
      {
        ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v16 + 48LL))(
                                               v16,
                                               v20,
                                               16LL);
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_20;
        v14 = v20;
        if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                    (_QWORD *)this + 4,
                    v11,
                    (LPCWCH *)&v14,
                    &v15) >= 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xCAu,
              (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
              v20);
          }
          ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 56LL))(
                                                 v16,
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
                (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
                ObjectCollectionFromMessagePayload);
            }
            goto LABEL_23;
          }
          ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(
                                                 &GUID_NULL,
                                                 v20,
                                                 (unsigned __int16 *)pv,
                                                 &v18);
          if ( ObjectCollectionFromMessagePayload >= 0 )
          {
            ObjectCollectionFromMessagePayload = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v18->lpVtbl->GetAt)(
                                                   v18,
                                                   0LL,
                                                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                                   &v17);
            if ( ObjectCollectionFromMessagePayload >= 0 )
            {
              ObjectCollectionFromMessagePayload = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v17)(
                                                     v17,
                                                     &GUID_00000000_0000_0000_c000_000000000046,
                                                     a3);
              if ( ObjectCollectionFromMessagePayload >= 0 )
              {
                v7 = 1;
                if ( *((_DWORD *)this + 4) == 1 )
                  HomegroupTelemetry::HomegroupExplorerNavigation(v12);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            ((void (__fastcall *)(struct IObjectCollection *))v18->lpVtbl->Release)(v18);
          }
          CoTaskMemFree(pv);
        }
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_20;
      }
LABEL_23:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    while ( !v7 );
  }
  if ( a4 )
    *a4 = v7;
  if ( !v7 )
    return 1;
  return (unsigned int)ObjectCollectionFromMessagePayload;
}
