/*
 * XREFs of ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180011C90
 * Callers:
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180011C58 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180011D30 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001212C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall Common::ByteBuffer::SetCapacity(Common::ByteBuffer *this, unsigned int a2)
{
  void *v4; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *Destination; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 0x7FFFFFFF )
  {
    v6 = -2147023613;
    v7 = 32LL;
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
      goto LABEL_6;
    }
    v6 = -2147024882;
    v7 = 39LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\appmodel\\common\\bytebuffer.cpp",
    (const char *)v6);
  return v6;
}
