/*
 * XREFs of ??$_Rotate@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PEA_J0@Z @ 0x1802AF3B0
 * Callers:
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x1802B15B4 (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,__int64,std::shared_ptr<NotesManager::ViewInfo>>(
        char *a1,
        __int64 a2,
        char *a3)
{
  __int64 v3; // r10
  __int64 v5; // r11
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r11
  char *v11; // r8
  char *v12; // rdx
  char *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax

  v3 = (a2 - (__int64)a1) >> 4;
  v5 = (a3 - a1) >> 4;
  v7 = v5;
  v8 = v3;
  if ( v3 )
  {
    do
    {
      v9 = v7;
      v7 = v8;
      v8 = v9 % v8;
    }
    while ( v8 );
    if ( v7 < v5 && v7 > 0 )
    {
      v10 = 16 * v3;
      v11 = &a1[16 * v7];
      do
      {
        v12 = &v11[v10];
        v13 = v11;
        if ( &v11[v10] == a3 )
          v12 = a1;
        do
        {
          v14 = *((_QWORD *)v13 + 1);
          *((_QWORD *)v13 + 1) = *((_QWORD *)v12 + 1);
          v15 = *(_QWORD *)v12;
          *((_QWORD *)v12 + 1) = v14;
          v16 = *(_QWORD *)v13;
          *(_QWORD *)v13 = v15;
          *(_QWORD *)v12 = v16;
          v17 = (a3 - v12) >> 4;
          v13 = v12;
          if ( v3 >= v17 )
            v12 = &a1[16 * (v3 - v17)];
          else
            v12 += v10;
        }
        while ( v12 != v11 );
        --v7;
        v11 -= 16;
      }
      while ( v7 > 0 );
    }
  }
}
