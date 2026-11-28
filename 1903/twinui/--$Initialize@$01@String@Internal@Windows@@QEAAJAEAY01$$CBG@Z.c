/*
 * XREFs of ??$Initialize@$01@String@Internal@Windows@@QEAAJAEAY01$$CBG@Z @ 0x180186CBC
 * Callers:
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180188430 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::String::Initialize<2>(Windows::Internal::String *this, const wchar_t (*str)[2])
{
  return Windows::Internal::String::Initialize(this, (const wchar_t *)str, 1u);
}
