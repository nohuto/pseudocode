/*
 * XREFs of ??1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ @ 0x18025C884
 * Callers:
 *     _CHX_MTF_DS::UDPEngine::UpgradeAndSaveUDPLexicon_V600001_::_1_::dtor$0 @ 0x18025C280 (_CHX_MTF_DS--UDPEngine--UpgradeAndSaveUDPLexicon_V600001_--_1_--dtor$0.c)
 * Callees:
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18025C904 (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 */

void __fastcall CHX_MTF_DS::UdpFileMapping::~UdpFileMapping(CHX_MTF_DS::UdpFileMapping *this)
{
  *(_QWORD *)this = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose(this);
}
