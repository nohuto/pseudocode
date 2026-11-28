/*
 * XREFs of RtlStringCbCopyNW @ 0x180062BBC
 * Callers:
 *     PsmGetApplicationNameFromKey @ 0x180062A60 (PsmGetApplicationNameFromKey.c)
 *     PsmGetPackageFullNameFromKey @ 0x180062B20 (PsmGetPackageFullNameFromKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyNW(_WORD *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdx
  signed int v5; // r10d
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r9
  __int64 v8; // r8
  __int16 v9; // ax
  _WORD *v10; // rax

  v4 = a2 >> 1;
  v5 = 0;
  if ( v4 - 1 > 0x7FFFFFFE )
    v5 = -1073741811;
  if ( v5 >= 0 )
  {
    v6 = a4 >> 1;
    if ( v6 > 0x7FFFFFFE )
    {
      v5 = -1073741811;
      *a1 = 0;
    }
    else
    {
      if ( v4 )
      {
        v7 = v6 - v4;
        v8 = a3 - (_QWORD)a1;
        do
        {
          if ( !(v7 + v4) )
            break;
          v9 = *(_WORD *)((char *)a1 + v8);
          if ( !v9 )
            break;
          *a1++ = v9;
          --v4;
        }
        while ( v4 );
      }
      v10 = a1 - 1;
      if ( v4 )
        v10 = a1;
      v5 = v4 == 0 ? 0x80000005 : 0;
      *v10 = 0;
    }
  }
  return (unsigned int)v5;
}
