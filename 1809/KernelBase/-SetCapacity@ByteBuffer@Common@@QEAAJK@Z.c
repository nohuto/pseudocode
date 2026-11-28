/*
 * XREFs of ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18001E2D0
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001AF50 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001B2A0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001E298 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::ByteBuffer::SetCapacity(Common::ByteBuffer *this, unsigned int a2)
{
  void *v4; // rsi
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *Destination; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 0x7FFFFFFF )
  {
    v6 = -2147023613;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\base\\appmodel\\common\\bytebuffer.cpp",
      (const char *)0x80070503LL,
      v7);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 4) )
      return 0LL;
    if ( !a2 )
    {
      Common::GlobalHeap::Free(*((PVOID *)this + 1));
      *((_QWORD *)this + 1) = 0LL;
LABEL_6:
      *((_DWORD *)this + 4) = a2;
      if ( *(_DWORD *)this > a2 )
        *(_DWORD *)this = a2;
      return 0LL;
    }
    Destination = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)a2, &Destination);
    v4 = Destination;
    if ( Destination )
    {
      memcpy_s(Destination, a2, *((const void *const *)this + 1), *(unsigned int *)this);
      Common::GlobalHeap::Free(*((PVOID *)this + 1));
      *((_QWORD *)this + 1) = v4;
      Common::GlobalHeap::Free(0LL);
      goto LABEL_6;
    }
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (unsigned int)"onecore\\base\\appmodel\\common\\bytebuffer.cpp",
      (const char *)0x8007000ELL,
      v7);
    Common::GlobalHeap::Free(0LL);
  }
  return v6;
}
