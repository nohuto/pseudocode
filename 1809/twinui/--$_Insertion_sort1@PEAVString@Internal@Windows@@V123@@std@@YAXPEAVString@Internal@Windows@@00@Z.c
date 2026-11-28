/*
 * XREFs of ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x180162194
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801623AC (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180123BDC (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x1801630A4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

void __fastcall std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(
        HSTRING *this,
        Windows::Internal::String *a2,
        HSTRING a3)
{
  Windows::Internal::String *i; // rsi
  HSTRING v6; // rbx
  HSTRING *v7; // r12
  HSTRING *v8; // r15
  char v9; // di
  HSTRING v10; // [rsp+60h] [rbp+18h] BYREF

  if ( this != (HSTRING *)a2 )
  {
    v10 = a3;
    for ( i = (Windows::Internal::String *)(this + 1); i != a2; i = (Windows::Internal::String *)((char *)i + 8) )
    {
      v6 = *(HSTRING *)i;
      *(_QWORD *)i = 0LL;
      v10 = v6;
      v7 = (HSTRING *)i;
      v8 = (HSTRING *)i;
      if ( (unsigned __int8)Windows::Internal::operator<(&v10, this) )
      {
        if ( i != (Windows::Internal::String *)this )
        {
          do
          {
            Windows::Internal::String::Release(v8--);
            v8[1] = *v8;
            *v8 = 0LL;
          }
          while ( v8 != this );
        }
        Windows::Internal::String::Release(this);
        *this = v6;
      }
      else
      {
        while ( 1 )
        {
          v9 = Windows::Internal::operator<(&v10, --v8);
          Windows::Internal::String::Release(v7);
          if ( !v9 )
            break;
          *v7 = *v8;
          v7 = v8;
          *v8 = 0LL;
        }
        *v7 = v6;
      }
    }
  }
}
