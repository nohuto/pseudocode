/*
 * XREFs of ?GetActivatedEventArgs@ApplicationIdentityInfo@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180019120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ApplicationIdentityInfo::GetActivatedEventArgs(
        ApplicationIdentityInfo *this,
        struct IInspectable **a2)
{
  struct IInspectable **v2; // rbx

  v2 = (struct IInspectable **)((char *)this + 80);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 10);
  *a2 = *v2;
  return 0LL;
}
