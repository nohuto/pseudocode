/*
 * XREFs of ?SetTileFolder@CApplicationTileInformation@@UEAAJPEAUICachedFolderPath@@@Z @ 0x1803E1190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CApplicationTileInformation::SetTileFolder(
        CApplicationTileInformation *this,
        struct ICachedFolderPath *a2)
{
  char *v2; // rbx

  v2 = (char *)this + 40;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
  return (**(__int64 (__fastcall ***)(struct ICachedFolderPath *, GUID *, char *))a2)(
           a2,
           &GUID_2ef842cd_fe37_4920_bbd1_bb42043db1e4,
           v2);
}
