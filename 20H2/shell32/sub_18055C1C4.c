/*
 * XREFs of sub_18055C1C4 @ 0x18055C1C4
 * Callers:
 *     sub_18055B5BC @ 0x18055B5BC (sub_18055B5BC.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_18055C158 @ 0x18055C158 (sub_18055C158.c)
 *     sub_18055C26C @ 0x18055C26C (sub_18055C26C.c)
 */

__int64 __fastcall sub_18055C1C4(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // r8

  if ( sub_18004E450(a2, &stru_180603F50) )
  {
    *v5 = a1;
    result = 0LL;
    goto LABEL_8;
  }
  if ( sub_18004E450(v4, &xmmword_180626240) )
  {
    *v7 = v8;
    result = 0LL;
  }
  else
  {
    result = sub_18055C158(v8 + 8, a2);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    result = sub_18055C26C(a1 + 128, a2);
LABEL_8:
    if ( (_DWORD)result == -2147467262 )
    {
      if ( sub_18004E450(a2, &xmmword_180626220) )
      {
        *v9 = a1 + 192;
        return 0LL;
      }
      else
      {
        return 2147500034LL;
      }
    }
  }
  return result;
}
