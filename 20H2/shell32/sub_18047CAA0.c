/*
 * XREFs of sub_18047CAA0 @ 0x18047CAA0
 * Callers:
 *     sub_18047C4CC @ 0x18047C4CC (sub_18047C4CC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 */

signed int __fastcall sub_18047CAA0(__int64 a1, __int64 a2, IUnknown *a3, __int64 a4)
{
  signed int result; // eax
  __int64 v7; // rax
  __int64 v8; // rax

  result = -2147024809;
  if ( a2 )
  {
    if ( a4 )
    {
      if ( a3 )
      {
        *(_QWORD *)(a1 + 40) = a2;
        *(_QWORD *)(a1 + 56) = a4;
        IUnknown_Set((IUnknown **)(a1 + 48), a3);
        v7 = SHCORE_188(sub_18047E8E0, -3LL, 0LL, 0LL, 0LL, a1);
        *(_QWORD *)(a1 + 24) = v7;
        if ( v7 || (result = sub_180036360(), result >= 0) )
        {
          v8 = *(_QWORD *)(a1 + 24);
          *(_QWORD *)(a1 + 128) = v8;
          *(_QWORD *)(a1 + 96) = v8;
          return (unsigned int)sub_18008A6C4(a2, (__int64)sub_18047E7B0, 0LL, a1) == 0 ? 0x80004005 : 0;
        }
      }
    }
  }
  return result;
}
