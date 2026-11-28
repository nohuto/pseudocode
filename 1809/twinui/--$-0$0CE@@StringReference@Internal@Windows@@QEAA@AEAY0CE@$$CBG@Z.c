/*
 * XREFs of ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x180018B6C
 * Callers:
 *     ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1800171E8 (-CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180281AD4 (-CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040DCF0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x23u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
