/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1800A4720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180017234 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x1800A3D60 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A4B7C (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1800A4FB0 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  signed int v9; // edi
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v10; // rbx
  CHostedFlow *v11; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  CHostedFlow *v13; // rbx
  __int64 v14; // rdx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo **v15; // rdx
  CHostedFlow *v17; // [rsp+30h] [rbp-20h] BYREF
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v9 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **))a5)(
         a5,
         &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         &v18);
  if ( v9 >= 0 )
  {
    v9 = *((_BYTE *)this + 40) != 0 ? 0x8001010A : 0;
    if ( !*((_BYTE *)this + 40) )
    {
      v17 = 0LL;
      v19 = (__int64)this - 16;
      LODWORD(a5) = *((_DWORD *)this + 11);
      *((_DWORD *)this + 11) = (_DWORD)a5 + 1;
      *((_BYTE *)this + 40) = 1;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v17);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler *>(
             &v17,
             (int *)&a5,
             &v19);
      if ( v9 >= 0 )
      {
        v10 = v18;
        v11 = v17;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
        v9 = CHostedFlow::Show(v11, StringRawBuffer, a2, a4, v10);
        if ( v9 >= 0 )
        {
          v13 = v17;
          a5 = v17;
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&a5);
          v14 = *((_QWORD *)this + 7);
          v9 = 0;
          if ( v14 != *((_QWORD *)this + 9)
            || (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                       (char *)this + 48,
                       v14 + 1),
                v9 >= 0) )
          {
            v15 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(*((_QWORD *)this + 6)
                                                                                      + 8 * (*((_QWORD *)this + 7))++);
            if ( v15 )
            {
              *v15 = 0LL;
              if ( v15 != &a5 )
              {
                a5 = 0LL;
                *v15 = v13;
              }
            }
          }
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&a5);
        }
      }
      *((_BYTE *)this + 40) = 0;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v9;
}
