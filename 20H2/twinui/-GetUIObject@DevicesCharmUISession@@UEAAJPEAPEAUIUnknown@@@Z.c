/*
 * XREFs of ?GetUIObject@DevicesCharmUISession@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180365D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetUIObject(DevicesCharmUISession *this, struct IUnknown **a2)
{
  struct IUnknown **v2; // rbx
  struct IUnknown *v4; // rax

  *a2 = 0LL;
  v2 = (struct IUnknown **)((char *)this + 72);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 9);
  v4 = *v2;
  *a2 = *v2;
  return v4 == 0LL ? 0x8000FFFF : 0;
}
