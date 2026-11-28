/*
 * XREFs of ??$_Rotate@PEAG_JG@std@@YAXPEAG00PEA_J0@Z @ 0x1803F8EF4
 * Callers:
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x1803F92CC (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rotate<unsigned short *,__int64,unsigned short>(_WORD *a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v6; // r10
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rt2
  __int64 v12; // rbx
  _WORD *v13; // r8
  __int16 v14; // si
  _WORD *v15; // rdx
  _WORD *v16; // rdi
  __int64 v17; // r10
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = (a2 - (__int64)a1) >> 1;
  v6 = a3 - a1;
  v8 = v6;
  v9 = v4;
  if ( v4 )
  {
    do
    {
      v10 = v8;
      v8 = v9;
      v11 = v10 % v9;
      result = v10 / v9;
      v9 = v11;
    }
    while ( v11 );
    if ( v8 < v6 && v8 > 0 )
    {
      v12 = v4;
      v13 = &a1[v8];
      do
      {
        v14 = *v13;
        v15 = &v13[v12];
        v16 = v13;
        if ( &v13[v12] == a3 )
          v15 = a1;
        do
        {
          result = (unsigned __int16)*v15;
          *v16 = result;
          v17 = a3 - v15;
          v16 = v15;
          *v15 = v14;
          if ( v4 >= v17 )
          {
            result = v4 - v17;
            v15 = &a1[v4 - v17];
          }
          else
          {
            v15 = (_WORD *)((char *)v15 + v12 * 2);
          }
        }
        while ( v15 != v13 );
        --v8;
        --v13;
      }
      while ( v8 > 0 );
    }
  }
  return result;
}
