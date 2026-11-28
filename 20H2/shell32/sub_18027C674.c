/*
 * XREFs of sub_18027C674 @ 0x18027C674
 * Callers:
 *     sub_18027BFF4 @ 0x18027BFF4 (sub_18027BFF4.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800B420C @ 0x1800B420C (sub_1800B420C.c)
 */

__int64 __fastcall sub_18027C674(IStream *pstm, ULONG *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  _WORD *v8; // rdi
  void *pv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = IStream_Read(pstm, a2, 0x1Cu);
  if ( v6 >= 0 )
  {
    v6 = -2147418113;
    if ( *a2 == 28 )
    {
      v7 = a2[1];
      if ( (unsigned int)(v7 - 2) <= 0xFFFD )
      {
        v6 = sub_1800A6F0C(v7, 1, (unsigned int)v7, &pv);
        if ( v6 >= 0 )
        {
          v8 = pv;
          v6 = IStream_Read(pstm, pv, a2[1]);
          if ( v6 >= 0 )
          {
            if ( (unsigned int)sub_1800B420C(v8, a2[1]) )
            {
              *a3 = v8;
              v8 = 0LL;
            }
            else
            {
              v6 = -2147024883;
            }
          }
          CoTaskMemFree(v8);
        }
      }
    }
  }
  return (unsigned int)v6;
}
