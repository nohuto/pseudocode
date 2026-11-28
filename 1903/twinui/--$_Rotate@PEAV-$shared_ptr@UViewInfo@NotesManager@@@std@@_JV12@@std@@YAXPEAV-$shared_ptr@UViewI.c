/*
 * XREFs of ??$_Rotate@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PEA_J0@Z @ 0x1802DCE0C
 * Callers:
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x1802DEE10 (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,__int64,std::shared_ptr<NotesManager::ViewInfo>>(
        std::shared_ptr<NotesManager::ViewInfo> *_First,
        std::shared_ptr<NotesManager::ViewInfo> *_Mid,
        std::shared_ptr<NotesManager::ViewInfo> *_Last,
        __int64 *a4)
{
  __int64 v4; // r10
  __int64 v6; // r11
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r11
  std::shared_ptr<NotesManager::ViewInfo> *v12; // r8
  std::shared_ptr<NotesManager::ViewInfo> *v13; // rdx
  std::shared_ptr<NotesManager::ViewInfo> *v14; // rdi
  std::_Ref_count_base *Rep; // rcx
  NotesManager::ViewInfo *Ptr; // rcx
  __int64 v17; // rax

  v4 = _Mid - _First;
  v6 = _Last - _First;
  v8 = v6;
  v9 = v4;
  if ( v4 )
  {
    do
    {
      v10 = v8;
      v8 = v9;
      v9 = v10 % v9;
    }
    while ( v9 );
    if ( v8 < v6 && v8 > 0 )
    {
      v11 = v4;
      v12 = &_First[v8];
      do
      {
        v13 = &v12[v11];
        v14 = v12;
        if ( &v12[v11] == _Last )
          v13 = _First;
        do
        {
          Rep = v14->_Rep;
          v14->_Rep = v13->_Rep;
          v13->_Rep = Rep;
          Ptr = v14->_Ptr;
          v14->_Ptr = v13->_Ptr;
          v13->_Ptr = Ptr;
          v17 = _Last - v13;
          v14 = v13;
          if ( v4 >= v17 )
            v13 = &_First[v4 - v17];
          else
            v13 = (std::shared_ptr<NotesManager::ViewInfo> *)((char *)v13 + v11 * 16);
        }
        while ( v13 != v12 );
        --v8;
        --v12;
      }
      while ( v8 > 0 );
    }
  }
}
