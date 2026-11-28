/*
 * XREFs of ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x1803DFA54
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x1803DF8B0 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x1803DF5BC (-Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z.c)
 */

__int64 __fastcall PiiFilterpAddItemSorted(struct _PII_FILTER *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int64 v4; // r9
  const unsigned __int16 *v5; // rbx
  unsigned __int64 v6; // r11
  unsigned int v7; // r8d
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // kr00_8
  unsigned __int16 *v11; // rax
  unsigned __int64 v12; // rax

  v4 = -1LL;
  v5 = a2;
  do
    ++v4;
  while ( a2[v4] );
  v6 = *((_QWORD *)this + 2);
  v7 = 0;
  if ( v6 )
  {
    v8 = 0LL;
    do
    {
      a2 = 0LL;
      if ( v8 < v6 )
      {
        v10 = v8;
        v9 = *((_QWORD *)this + 1) * v8;
        if ( is_mul_ok(*((_QWORD *)this + 1), v10)
          && (v11 = (unsigned __int16 *)(*((_QWORD *)this + 5) + v9), (unsigned __int64)v11 >= *((_QWORD *)this + 5)) )
        {
          a2 = v11;
        }
        else
        {
          a2 = 0LL;
        }
      }
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(*(_QWORD *)a2 + 2 * v12) );
      if ( v4 > v12 )
        break;
      v8 = ++v7;
    }
    while ( v7 < v6 );
  }
  return RtlNameValueArray::Insert(this, a2, v5, a3, v7);
}
