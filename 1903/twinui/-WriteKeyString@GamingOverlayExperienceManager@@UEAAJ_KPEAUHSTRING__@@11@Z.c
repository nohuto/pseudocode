/*
 * XREFs of ?WriteKeyString@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@11@Z @ 0x1802575B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEBEKK@Z @ 0x180257410 (-WriteKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEBEKK@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::WriteKeyString(
        GamingOverlayExperienceManager *this,
        HKEY hkey,
        HSTRING path,
        HSTRING keyName,
        HSTRING value)
{
  GamingOverlayExperienceManager *v8; // rcx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int length; // [rsp+40h] [rbp-18h] BYREF
  const wchar_t *str; // [rsp+48h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  length = 0;
  str = WindowsGetStringRawBuffer(value, &length);
  v9 = GamingOverlayExperienceManager::WriteKey(v8, hkey, path, keyName, (BYTE *)&str, 2 * length, 1u);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x823u,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v9);
  return v10;
}
