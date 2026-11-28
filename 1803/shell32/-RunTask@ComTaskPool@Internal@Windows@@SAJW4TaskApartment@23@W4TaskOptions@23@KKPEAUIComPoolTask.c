/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007884
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___ @ 0x1800077B0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_065aacee309d5eb33db81f973205c24c___ @ 0x1800E8DE0 (Windows--Internal--ComTaskPool--QueueTask__lambda_065aacee309d5eb33db81f973205c24c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b600c4201bba1bbfe03444d6cdf7c3b8___ @ 0x1800E8E70 (Windows--Internal--ComTaskPool--QueueTask__lambda_b600c4201bba1bbfe03444d6cdf7c3b8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a4d5a35b25d46f7844f0591779bed44___ @ 0x1801B64A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_1a4d5a35b25d46f7844f0591779bed44___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7095b6390eb694df31c3541a7ffba58a___ @ 0x1801BB54C (Windows--Internal--ComTaskPool--QueueTask__lambda_7095b6390eb694df31c3541a7ffba58a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x1801C3A04 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de96daa4e00ebfe4e9b1ace15f06c625___ @ 0x18021B2E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_de96daa4e00ebfe4e9b1ace15f06c625___.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180237964 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___ @ 0x18026553C (Windows--Internal--ComTaskPool--QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___.c)
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x1802C2560 (-Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___ @ 0x180329060 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x1803415C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_183c6780391331a899f97b441430d141___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ff137e41356eaf89bf8b164f15498f2c___ @ 0x18034DC90 (Windows--Internal--ComTaskPool--QueueTask__lambda_ff137e41356eaf89bf8b164f15498f2c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_565c3e478d05587109bf7d48609c6406___ @ 0x180360A7C (Windows--Internal--ComTaskPool--QueueTask__lambda_565c3e478d05587109bf7d48609c6406___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___ @ 0x180360AEC (Windows--Internal--ComTaskPool--QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2e5c37191cada7e7d3d5c713674fa9e8___ @ 0x18036DE08 (Windows--Internal--ComTaskPool--QueueTask__lambda_2e5c37191cada7e7d3d5c713674fa9e8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___ @ 0x180393404 (Windows--Internal--ComTaskPool--QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5326108c6b61b861bf9d0ebfb3384e1e___ @ 0x1803B3F74 (Windows--Internal--ComTaskPool--QueueTask__lambda_5326108c6b61b861bf9d0ebfb3384e1e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x180402FD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e3bf45d5b9d2803a1e03595f711fc772___ @ 0x180449E94 (Windows--Internal--ComTaskPool--QueueTask__lambda_e3bf45d5b9d2803a1e03595f711fc772___.c)
 *     BroadcastCabinetStateChangeAsync @ 0x180479FB8 (BroadcastCabinetStateChangeAsync.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x18047A06C (BroadcastNavPaneSettingChangeAsync.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___ @ 0x1804B4E70 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1804D6B88 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007998 (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180008AC0 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z @ 0x1801BAE7C (-s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x1801BAF74 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        struct Windows::Internal::IComPoolTask *a5,
        _QWORD *a6)
{
  struct Windows::Internal::IComPoolTask *v7; // rsi
  unsigned int v9; // edi
  HRESULT ApartmentType; // ebx
  unsigned int v11; // r14d
  HRESULT v12; // eax
  HRESULT v14; // eax
  APTTYPE pAptType; // [rsp+34h] [rbp-1Ch] BYREF
  struct Windows::Internal::IComPoolTask *v17; // [rsp+38h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+40h] [rbp-10h] BYREF

  v7 = a5;
  v9 = a1;
  if ( a6 )
    *a6 = 0LL;
  ApartmentType = a5 == 0LL ? 0x8007000E : 0;
  if ( a5 )
  {
    if ( a1 == 5 )
    {
      v9 = 1;
      v11 = 1;
    }
    else
    {
      if ( a1 == 6 )
      {
        if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && pAptType && pAptType != APTTYPE_MAINSTA )
          goto LABEL_23;
        v9 = 0;
      }
      v11 = v9;
      if ( v9 == 4 )
      {
LABEL_23:
        (*(void (__fastcall **)(struct Windows::Internal::IComPoolTask *))(*(_QWORD *)a5 + 24LL))(a5);
        return (unsigned int)ApartmentType;
      }
    }
    if ( (a2 & 0x80u) != 0 && (unsigned __int8)Windows::Internal::ComTaskPool::s_RunNested(v9, a2) )
      goto LABEL_23;
    v17 = 0LL;
    if ( v9 == 3 )
    {
      v11 = 0;
      goto LABEL_10;
    }
    if ( v9 != 2 )
      goto LABEL_10;
    ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
    if ( ApartmentType < 0 )
    {
LABEL_14:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
      return (unsigned int)ApartmentType;
    }
    v11 = 0;
    if ( pAptType )
    {
      if ( pAptType <= APTTYPE_STA )
      {
LABEL_29:
        ApartmentType = -2147418113;
        goto LABEL_14;
      }
      if ( pAptType <= APTTYPE_NA )
      {
LABEL_10:
        if ( ApartmentType >= 0 )
        {
          if ( a4 )
            v12 = Windows::Internal::ComTaskPool::s_QueueDelayedTask(v11, a2, a3, a4, v7, a6);
          else
            v12 = Windows::Internal::ComTaskPool::s_QueuePoolTask(v11, a2, a3, v7);
          ApartmentType = v12;
        }
        goto LABEL_14;
      }
      if ( pAptType != APTTYPE_MAINSTA )
        goto LABEL_29;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
    v14 = Windows::Internal::ComTaskPool::s_AddThreadAffineWrapper(a5, &v17);
    v7 = v17;
    ApartmentType = v14;
    goto LABEL_10;
  }
  return (unsigned int)ApartmentType;
}
