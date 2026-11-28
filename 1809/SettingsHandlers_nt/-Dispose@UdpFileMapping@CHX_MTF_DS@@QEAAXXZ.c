/*
 * XREFs of ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18025C904
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x18007B344 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGPEAIW4OpenOptions@12@@Z @ 0x18007B534 (-OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGPEAIW4OpenOptions@12@@Z.c)
 *     ??_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z @ 0x18025ACE8 (--_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z.c)
 *     ?ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ @ 0x18025B710 (-ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ.c)
 *     ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18025C094 (-UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ??1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ @ 0x18025C884 (--1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ.c)
 *     ??_GUdpFileMapping@CHX_MTF_DS@@UEAAPEAXI@Z @ 0x18025C8B0 (--_GUdpFileMapping@CHX_MTF_DS@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHX_MTF_DS::UdpFileMapping::Dispose(CHX_MTF_DS::UdpFileMapping *this)
{
  const void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (const void *)*((_QWORD *)this + 3);
  if ( v2 )
    UnmapViewOfFile(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 1);
  if ( v4 )
    CloseHandle(v4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
}
