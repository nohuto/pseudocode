/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___::NotifyFailure @ 0x1805849E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18003B70C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x180584A44 (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___::NotifyFailure(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  const unsigned __int16 *v4; // rdx

  SimpleList<DesktopData>::Clear(*(_QWORD *)(a1 + 8) + 80LL);
  DesktopIconLayoutDataModel::OnFailure(*(DesktopIconLayoutDataModel **)(a1 + 8), v4, a2, 0);
  return 0;
}
