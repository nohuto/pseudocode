/*
 * XREFs of ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017CF24
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017D13C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017DDF4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180183480 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(
        Windows::Internal::String *this,
        Windows::Internal::String *a2,
        __int64 a3)
{
  Windows::Internal::String *i; // rsi
  __int64 v6; // rbx
  Windows::Internal::String *v7; // r12
  Windows::Internal::String *v8; // r15
  char v9; // di
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( this != a2 )
  {
    v10 = a3;
    for ( i = (Windows::Internal::String *)((char *)this + 8); i != a2; i = (Windows::Internal::String *)((char *)i + 8) )
    {
      v6 = *(_QWORD *)i;
      *(_QWORD *)i = 0LL;
      v10 = v6;
      v7 = i;
      v8 = i;
      if ( (unsigned __int8)Windows::Internal::operator<(&v10, this) )
      {
        if ( i != this )
        {
          do
          {
            v8 = (Windows::Internal::String *)((char *)v8 - 8);
            Windows::Internal::String::Release((Windows::Internal::String *)((char *)v8 + 8));
            *((_QWORD *)v8 + 1) = *(_QWORD *)v8;
            *(_QWORD *)v8 = 0LL;
          }
          while ( v8 != this );
        }
        Windows::Internal::String::Release(this);
        *(_QWORD *)this = v6;
      }
      else
      {
        while ( 1 )
        {
          v8 = (Windows::Internal::String *)((char *)v8 - 8);
          v9 = Windows::Internal::operator<(&v10, v8);
          Windows::Internal::String::Release(v7);
          if ( !v9 )
            break;
          *(_QWORD *)v7 = *(_QWORD *)v8;
          v7 = v8;
          *(_QWORD *)v8 = 0LL;
        }
        *(_QWORD *)v7 = v6;
      }
    }
  }
}
