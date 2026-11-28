/*
 * XREFs of ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x180390F80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x18038F3CC (--$Make@VGroupNavigationBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VGroupNavigationBehav.c)
 *     ??$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotStopBehavior@@@12@XZ @ 0x18038F4F4 (--$Make@VOneShotStopBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotStopBehavior@@@12.c)
 *     ??$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTabJumpBehavior@@@12@XZ @ 0x18038F588 (--$Make@VTabJumpBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTabJumpBehavior@@@12@XZ.c)
 */

__int64 __fastcall KeyboardNavigationBehaviorFactory::CreateBehavior(
        KeyboardNavigationBehaviorFactory *this,
        const wchar_t *pszName,
        IDuiBehavior **ppBehavior)
{
  unsigned int v5; // edi
  TabJumpBehavior *ptr; // rbx
  Microsoft::WRL::ComPtr<TabJumpBehavior> spBehavior; // [rsp+30h] [rbp-19h] BYREF
  wchar_t szTabJumpBehavior[8]; // [rsp+38h] [rbp-11h] BYREF
  wchar_t szOneShotStopBehavior[12]; // [rsp+48h] [rbp-1h] BYREF
  wchar_t szGroupNavigationBehavior[16]; // [rsp+60h] [rbp+17h] BYREF

  *ppBehavior = 0LL;
  wcscpy(szOneShotStopBehavior, L"OneShotStop");
  v5 = -2147023728;
  wcscpy(szGroupNavigationBehavior, L"GroupNavigation");
  wcscpy(szTabJumpBehavior, L"TabJump");
  if ( CompareStringOrdinal(pszName, 12, szOneShotStopBehavior, 12, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<OneShotStopBehavior,>((Microsoft::WRL::ComPtr<OneShotStopBehavior> *)&spBehavior);
  }
  else if ( CompareStringOrdinal(pszName, 16, szGroupNavigationBehavior, 16, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<GroupNavigationBehavior,>((Microsoft::WRL::ComPtr<GroupNavigationBehavior> *)&spBehavior);
  }
  else
  {
    if ( CompareStringOrdinal(pszName, 8, szTabJumpBehavior, 8, 0) != 2 )
      return v5;
    Microsoft::WRL::Details::Make<TabJumpBehavior,>(&spBehavior);
  }
  ptr = spBehavior.ptr_;
  if ( spBehavior.ptr_ )
    v5 = spBehavior.ptr_->QueryInterface(
           spBehavior.ptr_,
           &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485,
           (void **)ppBehavior);
  else
    v5 = -2147024882;
  if ( ptr )
    ptr->Release(ptr);
  return v5;
}
