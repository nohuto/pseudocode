/*
 * XREFs of ?GetHThumbnail@CDCompShellTabThumbnail@@UEAAPEAXXZ @ 0x1801EC440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall CDCompShellTabThumbnail::GetHThumbnail(CDCompShellTabThumbnail *this)
{
  Geometry::CSize sizeUnscaled; // rcx
  __int64 v2; // rbx
  unsigned __int64 thumbnailId; // [rsp+30h] [rbp+8h] BYREF

  sizeUnscaled = this->_sizeUnscaled;
  v2 = 0LL;
  if ( *(_QWORD *)&sizeUnscaled
    && (*(int (__fastcall **)(Geometry::CSize, unsigned __int64 *))(**(_QWORD **)&sizeUnscaled + 48LL))(
         sizeUnscaled,
         &thumbnailId) >= 0 )
  {
    return thumbnailId;
  }
  return v2;
}
