/*
 * XREFs of sub_180015ED8 @ 0x180015ED8
 * Callers:
 *     sub_180015C44 @ 0x180015C44 (sub_180015C44.c)
 * Callees:
 *     sub_180015F68 @ 0x180015F68 (sub_180015F68.c)
 *     sub_1800BCE48 @ 0x1800BCE48 (sub_1800BCE48.c)
 *     sub_1800CEBA8 @ 0x1800CEBA8 (sub_1800CEBA8.c)
 *     sub_1800CEC10 @ 0x1800CEC10 (sub_1800CEC10.c)
 *     sub_1800CEC80 @ 0x1800CEC80 (sub_1800CEC80.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

char sub_180015ED8()
{
  char v0; // di
  int v2; // ebx
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rax

  v0 = 0;
  if ( (unsigned __int8)sub_180015F68() )
  {
    sub_1800CEC80();
    sub_1800CEBA8();
    v2 = SHCORE_130(9LL);
    *(_DWORD *)Global_WindowsStorage_lProcessClassCount() = v2;
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v3 = (_QWORD *)sub_1801119B0(40LL, &unk_1806D9678);
    v4 = v3;
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      v3[2] = 0LL;
      v3[3] = 0LL;
      v3[4] = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = v4;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    {
      v5 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      if ( (int)sub_1800BCE48(*v5, 0, 72, 2, 8, (__int64)sub_18043A4F0) < 0 )
      {
        v6 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        if ( *v6 )
          sub_1800CEC10(*v6);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v7 = (_QWORD *)sub_1801119B0(40LL, &unk_1806D9678);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
      v7[3] = 0LL;
      v7[4] = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v8;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v9 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( (int)sub_1800BCE48(*v9, 0, 32, 2, 8, (__int64)sub_18043A4F0) < 0 )
      {
        v10 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v10 )
          sub_1800CEC10(*v10);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v0;
}
