/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180171468
 * Callers:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f51802c59efc3bf908499eaa30574ca0___ @ 0x180054154 (Windows--Internal--ComTaskPool--RunSynchronousTaskOnMTA__lambda_f51802c59efc3bf908499eaa30574ca0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_60151e0e22aa9637d69739deff9d4140___ @ 0x1801D58F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_60151e0e22aa9637d69739deff9d4140___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___ @ 0x1801DFEDC (Windows--Internal--ComTaskPool--QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_3745dd06eae282890ba4e64038ebf520___ @ 0x18025D000 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z @ 0x180172218 (-s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180172694 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x180172D40 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::RunTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        APTTYPE a4,
        struct Windows::Internal::IComPoolTask *pAptQualifier,
        struct Windows::Internal::IComPoolTask *a6)
{
  unsigned int v8; // edi
  struct Windows::Internal::IComPoolTask *v9; // r14
  HRESULT ApartmentType; // ebx
  unsigned int v11; // esi
  APTTYPE pAptType; // [rsp+68h] [rbp+20h] BYREF

  pAptType = a4;
  v8 = a1;
  v9 = pAptQualifier;
  ApartmentType = pAptQualifier == 0LL ? 0x8007000E : 0;
  if ( pAptQualifier )
  {
    if ( a1 == 5 )
    {
      v8 = 1;
      v11 = 1;
    }
    else
    {
      if ( a1 == 6 )
      {
        if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) >= 0
          && pAptType
          && pAptType != APTTYPE_MAINSTA )
        {
          goto LABEL_25;
        }
        v8 = 0;
      }
      v11 = v8;
      if ( v8 == 4 )
      {
LABEL_25:
        (*(void (__fastcall **)(struct Windows::Internal::IComPoolTask *))(*(_QWORD *)v9 + 24LL))(v9);
        return (unsigned int)ApartmentType;
      }
    }
    if ( (a2 & 0x80u) == 0 || !(unsigned __int8)Windows::Internal::ComTaskPool::s_RunNested(v8, a2) )
    {
      a6 = 0LL;
      if ( v8 == 3 )
      {
        v11 = 0;
        goto LABEL_22;
      }
      if ( v8 == 2 )
      {
        ApartmentType = CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier);
        if ( ApartmentType < 0 )
        {
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
          return (unsigned int)ApartmentType;
        }
        v11 = 0;
        if ( pAptType == APTTYPE_STA )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
          ApartmentType = Windows::Internal::ComTaskPool::s_AddThreadAffineWrapper(v9, &a6);
          v9 = a6;
          goto LABEL_22;
        }
        if ( pAptType <= APTTYPE_STA )
        {
LABEL_20:
          ApartmentType = -2147418113;
          goto LABEL_24;
        }
        if ( pAptType > APTTYPE_NA )
        {
          if ( pAptType != APTTYPE_MAINSTA )
            goto LABEL_20;
          goto LABEL_21;
        }
      }
LABEL_22:
      if ( ApartmentType >= 0 )
        ApartmentType = Windows::Internal::ComTaskPool::s_QueuePoolTask(v11, a2, a3, v9, -2LL);
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  return (unsigned int)ApartmentType;
}
