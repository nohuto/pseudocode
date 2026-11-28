/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803AF670
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1803AF340 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803AFA5C (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006C454 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_23653ac9bb94c2aaf328357cd3c37d55___ @ 0x1800C8EC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_23653ac9bb94c2aaf328357cd3c37d55___.c)
 *     _lambda_23653ac9bb94c2aaf328357cd3c37d55_::__lambda_23653ac9bb94c2aaf328357cd3c37d55_ @ 0x1800C9034 (_lambda_23653ac9bb94c2aaf328357cd3c37d55_--__lambda_23653ac9bb94c2aaf328357cd3c37d55_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180134F3C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803AE4C4 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(CSplashScreenUIController *this)
{
  int v2; // esi
  __int64 v3; // rsi
  int v4; // r14d
  CAgileObjectContainer *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-30h]
  CAgileObjectContainer *v11; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  CAgileObjectContainer *v15; // [rsp+80h] [rbp+20h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + *((int *)this + 18) + 96) )
  {
    v15 = 0LL;
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>((struct IUnknown *)this, &v15);
    if ( v2 < 0 )
    {
      v5 = v15;
    }
    else
    {
      v3 = *((_QWORD *)this + 7);
      v4 = *((_DWORD *)this + 18);
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v9,
        (__int64 *)this + 10);
      v5 = v15;
      v11 = v15;
      if ( v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v15);
        v5 = v15;
      }
      v12 = v4;
      v13 = v3;
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v14,
        &v9);
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_23653ac9bb94c2aaf328357cd3c37d55___(
             v7,
             v6,
             *((_DWORD *)this + 44),
             (__int64)&v11);
      lambda_23653ac9bb94c2aaf328357cd3c37d55_::__lambda_23653ac9bb94c2aaf328357cd3c37d55_(&v11);
      if ( v2 >= 0 )
        *((_BYTE *)this + *((int *)this + 18) + 96) = 1;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
    }
    if ( v5 )
    {
      v15 = 0LL;
      CAgileObjectContainer::Release(v5);
    }
  }
  return (unsigned int)v2;
}
