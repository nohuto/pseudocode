/*
 * XREFs of ?Update@DragData@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x180436760
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall DragData::Update(DragData *this, IApplicationView **point)
{
  int v4; // eax
  int left; // ecx
  unsigned __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  const tagPOINT *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // r9

  if ( LODWORD(this->m_dragView.ptr_) != *(_DWORD *)point || HIDWORD(this->m_dragView.ptr_) != *((_DWORD *)point + 1) )
  {
    this->m_dragView.ptr_ = *point;
    v4 = *((_DWORD *)point + 1) - this->refcount_;
    left = this->m_rectMonitor.left;
    if ( v4 > left )
      left = v4;
    this->m_rectMonitor.left = left;
    if ( left > this->m_rectMonitor.top )
    {
      v6 = 0LL;
      if ( this->m_placeModeFeedbackTarget )
      {
        v7 = *(_DWORD **)&this->m_target.rect.bottom;
        while ( *v7 != 5 )
        {
          ++v6;
          v7 += 6;
          if ( v6 >= *(_QWORD *)&this->m_placeModeFeedbackTarget )
            goto LABEL_13;
        }
        v8 = *(_QWORD *)&this->m_target.rect.bottom + 24 * v6;
      }
      else
      {
LABEL_13:
        v8 = 0LL;
      }
      if ( v8 )
        *(_BYTE *)(v8 + 20) = 1;
    }
    this->m_point.x = -1;
    if ( Geometry::CRect::Contains((Geometry::CRect *)&this->gap20, (const tagPOINT *)point) )
    {
      v11 = *(_QWORD *)(v10 + 112);
      v12 = v11 + 24LL * *(_QWORD *)(v10 + 120);
      while ( v11 != v12 )
      {
        if ( Geometry::CRect::Contains((Geometry::CRect *)(v11 + 4), v9) && *(_BYTE *)(v14 + 20) )
        {
          *(_OWORD *)(v13 + 72) = *(_OWORD *)v14;
          *(_QWORD *)(v13 + 88) = *(_QWORD *)(v14 + 16);
          return 0LL;
        }
        v11 = v14 + 24;
      }
    }
  }
  return 0LL;
}
