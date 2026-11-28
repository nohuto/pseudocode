/*
 * XREFs of ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x1801F50C0
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801F5100 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1801F5180 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F58B8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F59E0 (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F645C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801F6CA8 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F7358 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z @ 0x1801F7904 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x1801F7A94 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801F91EC (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801F947C (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1801F9D44 (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800AAD48 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

_QWORD *__fastcall ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(_QWORD *a1, __int64 a2)
{
  if ( !a2 )
    ATL::AtlThrowImpl(-2147467259);
  *a1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2) + 24;
  return a1;
}
