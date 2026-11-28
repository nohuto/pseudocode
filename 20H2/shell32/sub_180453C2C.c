/*
 * XREFs of sub_180453C2C @ 0x180453C2C
 * Callers:
 *     sub_180453BAC @ 0x180453BAC (sub_180453BAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804537C8 @ 0x1804537C8 (sub_1804537C8.c)
 *     sub_18058793C @ 0x18058793C (sub_18058793C.c)
 */

int __fastcall sub_180453C2C(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  _QWORD *v4; // rdi
  int v5; // esi
  int v6; // ebp
  int result; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r14d
  __int64 v11; // rcx
  DirectUI::Element *v12; // rcx
  DirectUI::Element *v13; // rcx
  DirectUI::Element *v14; // rcx
  DirectUI::Element *v15; // rcx
  double v16; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2 - *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  if ( v3 < 0 )
    v3 &= 1u;
  v4 = *(_QWORD **)(*(_QWORD *)a1 + 104LL);
  v5 = 0;
  v6 = 0;
  result = sub_18058793C(v4[3], v3, &v16);
  if ( result >= 0 )
  {
    v9 = v4[1];
    v10 = (int)(v16 + *(double *)"");
    if ( v9 )
    {
      result = sub_18058793C(v9, v8, &v16);
      if ( result < 0 )
        return result;
      v5 = (int)(v16 + *(double *)"");
    }
    v11 = v4[2];
    if ( v11 )
    {
      result = sub_18058793C(v11, v8, &v16);
      if ( result < 0 )
        return result;
      v6 = (int)(v16 + *(double *)"");
    }
    v12 = *(DirectUI::Element **)(*(_QWORD *)a1 + 24LL);
    result = 0;
    if ( v12 )
      result = DirectUI::Element::SetAlpha(v12, v5);
    if ( result >= 0 )
    {
      v13 = *(DirectUI::Element **)(*(_QWORD *)a1 + 32LL);
      result = 0;
      if ( v13 )
        result = DirectUI::Element::SetAlpha(v13, v5);
      if ( result >= 0 )
      {
        result = sub_1804537C8(*(_QWORD *)(*(_QWORD *)a1 + 24LL), v10);
        if ( result >= 0 )
        {
          v14 = *(DirectUI::Element **)(*(_QWORD *)a1 + 40LL);
          result = 0;
          if ( v14 )
            result = DirectUI::Element::SetAlpha(v14, v6);
          if ( result >= 0 )
          {
            v15 = *(DirectUI::Element **)(*(_QWORD *)a1 + 48LL);
            result = 0;
            if ( v15 )
              result = DirectUI::Element::SetAlpha(v15, v6);
            if ( result >= 0 )
              return sub_1804537C8(*(_QWORD *)(*(_QWORD *)a1 + 40LL), v10);
          }
        }
      }
    }
  }
  return result;
}
