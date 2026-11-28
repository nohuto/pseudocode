/*
 * XREFs of ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001E298
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001AF50 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001B2A0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18004529C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18004538C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 * Callees:
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18001E2D0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::ByteBuffer::SetLength(Common::ByteBuffer *this, unsigned int a2)
{
  int v5; // eax
  unsigned int v6; // esi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 <= *((_DWORD *)this + 4) || (v5 = Common::ByteBuffer::SetCapacity(this, a2), v6 = v5, v5 >= 0) )
  {
    *(_DWORD *)this = a2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x58,
      (unsigned int)"onecore\\base\\appmodel\\common\\bytebuffer.cpp",
      (const char *)(unsigned int)v5,
      v7);
    return v6;
  }
}
