/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803AEEF0
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1803AEBB0 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803AF2FC (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006AF64 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18013275C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803AD9BC (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x1803ADC30 (Windows--Internal--ComTaskPool--QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(CSplashScreenUIController *this)
{
  int v2; // esi
  __int64 v3; // rsi
  int v4; // r14d
  CAgileObjectContainer *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  CAgileObjectContainer *v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-30h]
  CAgileObjectContainer *v12; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v16; // [rsp+58h] [rbp-8h]
  CAgileObjectContainer *v17; // [rsp+80h] [rbp+20h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + *((int *)this + 18) + 128) )
  {
    v17 = 0LL;
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>((struct IUnknown *)this, &v17);
    if ( v2 < 0 )
    {
      v5 = v17;
    }
    else
    {
      v3 = *((_QWORD *)this + 7);
      v4 = *((_DWORD *)this + 18);
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v10,
        (__int64 *)this + 14);
      v5 = v17;
      v12 = v17;
      if ( v17 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v17);
        v5 = v17;
      }
      v13 = v4;
      v14 = v3;
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v15,
        &v10);
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___(
             v7,
             v6,
             *((_DWORD *)this + 33),
             (__int64)&v12);
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      v8 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        CAgileObjectContainer::Release(v8);
      }
      if ( v2 >= 0 )
        *((_BYTE *)this + *((int *)this + 18) + 128) = 1;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
    }
    if ( v5 )
    {
      v17 = 0LL;
      CAgileObjectContainer::Release(v5);
    }
  }
  return (unsigned int)v2;
}
