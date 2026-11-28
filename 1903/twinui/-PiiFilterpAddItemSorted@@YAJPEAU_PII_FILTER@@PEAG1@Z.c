/*
 * XREFs of ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x18004EA3C
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18004E850 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x18006BBE0 (-Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z.c)
 */

int __fastcall PiiFilterpAddItemSorted(_PII_FILTER *PiiFilter, wchar_t *Name, wchar_t *Value)
{
  unsigned __int64 v3; // r9
  const wchar_t *v5; // rbx
  unsigned __int64 Count; // r11
  unsigned int v8; // r8d
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  unsigned __int64 v12; // rax
  char *Buffer; // rcx

  v3 = -1LL;
  v5 = Name;
  do
    ++v3;
  while ( Name[v3] );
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
        if ( !is_mul_ok(PiiFilter->Items.Array.Array.ItemSize, v11)
          || (Buffer = (char *)PiiFilter->Items.Array.Array.Buffer, Name = (wchar_t *)&Buffer[v10],
                                                                    &Buffer[v10] < Buffer) )
        {
          Name = 0LL;
        }
      }
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(*(_QWORD *)Name + 2 * v12) );
      if ( v3 > v12 )
        break;
      v9 = ++v8;
    }
    while ( v8 < Count );
  }
  return RtlNameValueArray::Insert(&PiiFilter->Items, Name, v5, Value, v8);
}
