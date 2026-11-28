/*
 * XREFs of ?_Delete_this@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@EEAAXXZ @ 0x1802A0320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Delete_this(
        std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *this)
{
  if ( this )
    ((void (__fastcall *)(std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *, __int64))this->~std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>)(
      this,
      1LL);
}
