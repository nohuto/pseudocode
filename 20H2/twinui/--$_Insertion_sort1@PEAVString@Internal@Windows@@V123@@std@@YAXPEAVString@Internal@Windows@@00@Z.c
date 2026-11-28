/*
 * XREFs of ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18015FA5C
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18015FC7C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x1801609D4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18016662C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(
        Windows::Internal::String *this,
        Windows::Internal::String *a2,
        __int64 a3)
{
  Windows::Internal::String *i; // rsi
  __int64 v6; // rbx
  Windows::Internal::String *v7; // r15
  Windows::Internal::String *j; // rdi
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  if ( this != a2 )
  {
    v9 = a3;
    for ( i = (Windows::Internal::String *)((char *)this + 8); i != a2; i = (Windows::Internal::String *)((char *)i + 8) )
    {
      v6 = *(_QWORD *)i;
      *(_QWORD *)i = 0LL;
      v9 = v6;
      v7 = i;
      if ( (unsigned __int8)Windows::Internal::operator<(&v9, this) )
      {
        if ( i != this )
        {
          do
          {
            v7 = (Windows::Internal::String *)((char *)v7 - 8);
            Windows::Internal::String::Release((Windows::Internal::String *)((char *)v7 + 8));
            *((_QWORD *)v7 + 1) = *(_QWORD *)v7;
            *(_QWORD *)v7 = 0LL;
          }
          while ( v7 != this );
        }
        Windows::Internal::String::Release(this);
        *(_QWORD *)this = v6;
      }
      else
      {
        for ( j = i; ; *(_QWORD *)j = 0LL )
        {
          j = (Windows::Internal::String *)((char *)j - 8);
          if ( !(unsigned __int8)Windows::Internal::operator<(&v9, j) )
            break;
          Windows::Internal::String::Release(v7);
          *(_QWORD *)v7 = *(_QWORD *)j;
          v7 = j;
        }
        Windows::Internal::String::Release(v7);
        *(_QWORD *)v7 = v6;
      }
    }
  }
}
