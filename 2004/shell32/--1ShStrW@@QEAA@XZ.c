/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1801C7038
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x18013BC70 (_ILCompareHiddenString_--_1_--dtor$0.c)
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0 @ 0x18013C12F (_CACBackgroundJob--_DoExpand_--_1_--dtor$0.c)
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0 @ 0x1801C978E (_GetRelativeNameAndParseBindCtxFromFolder_--_1_--dtor$0.c)
 *     __GetNextToken_::_1_::dtor$0 @ 0x1802FA515 (__GetNextToken_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x18033B0FF (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x18033B10B (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 *     _IURLQualifyWithContext_::_1_::dtor$0 @ 0x18033D451 (_IURLQualifyWithContext_--_1_--dtor$0.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18050FBC0 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180518940 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800EA11C (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
