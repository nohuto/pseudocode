/*
 * XREFs of ?Release@CMVPTokenData@@UEAAKXZ @ 0x18029BEC0
 * Callers:
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18029A02C (-CMVPTokenData_CreateInstance@@YAJPEAV-$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z @ 0x18029BB00 (-QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 */

__int64 __fastcall CMVPTokenData::Release(CMVPTokenData *this)
{
  unsigned __int32 v2; // edi
  struct _DSA *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMVPTokenData::`vftable';
    v3 = (struct _DSA *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      g_pfn_DSA_DestroyCallback(v3, MVPTOKENDATA::s_DestroyCallback, 0LL);
      *((_QWORD *)this + 2) = 0LL;
    }
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
