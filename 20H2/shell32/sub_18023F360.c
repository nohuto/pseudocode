/*
 * XREFs of sub_18023F360 @ 0x18023F360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18023F360(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _DWORD *v5; // r8
  __int64 v6; // rax

  *a2 = 0LL;
  result = 2147500034LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v5 = sub_1801119B0(0x20uLL);
    if ( v5 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      v5[6] = 0;
      *(_QWORD *)v5 = &off_1805B3C80;
      *((_QWORD *)v5 + 2) = v6;
      v5[2] = 1;
    }
    else
    {
      v5 = 0LL;
    }
    *a2 = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
