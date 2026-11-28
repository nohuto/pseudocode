/*
 * XREFs of ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x180065DD4
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x180065C4C (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x180022D90 (-Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z.c)
 */

__int64 __fastcall PiiFilterpAddItemSorted(_PII_FILTER *PiiFilter, wchar_t *Name, wchar_t *Value)
{
  unsigned __int64 v4; // r9
  const wchar_t *v5; // rbx
  unsigned __int64 Count; // r11
  unsigned int v8; // r8d
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  wchar_t *Buffer; // rcx
  wchar_t *v13; // rax
  unsigned __int64 v14; // rax

  v4 = -1LL;
  v5 = Name;
  do
    ++v4;
  while ( Name[v4] );
  Count = PiiFilter->Items.Array.Array.Count;
  v8 = 0;
  if ( Count )
  {
    v9 = 0LL;
    do
    {
      Name = 0LL;
      if ( v9 < Count )
      {
        v11 = v9;
        v10 = PiiFilter->Items.Array.Array.ItemSize * v9;
        if ( is_mul_ok(PiiFilter->Items.Array.Array.ItemSize, v11)
          && (Buffer = (wchar_t *)PiiFilter->Items.Array.Array.Buffer,
              v13 = (wchar_t *)((char *)Buffer + v10),
              v13 >= Buffer) )
        {
          Name = v13;
        }
        else
        {
          Name = 0LL;
        }
      }
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)(*(_QWORD *)Name + 2 * v14) );
      if ( v4 > v14 )
        break;
      v9 = ++v8;
    }
    while ( v8 < Count );
  }
  return RtlNameValueArray::Insert(&PiiFilter->Items, Name, v5, Value, v8);
}
