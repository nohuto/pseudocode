/*
 * XREFs of ?GetDevicesCharmSqmWriter@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesCharmSqmWriter@@@Z @ 0x1803707D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetDevicesCharmSqmWriter(
        DevicesCharmUISession *this,
        struct IDevicesCharmSqmWriter **a2)
{
  struct IDevicesCharmSqmWriter **v2; // rbx
  struct IDevicesCharmSqmWriter *v4; // rax

  *a2 = 0LL;
  v2 = (struct IDevicesCharmSqmWriter **)((char *)this + 80);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 10);
  v4 = *v2;
  *a2 = *v2;
  return v4 == 0LL ? 0x8000FFFF : 0;
}
