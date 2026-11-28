/*
 * XREFs of sub_180027A80 @ 0x180027A80
 * Callers:
 *     sub_180027988 @ 0x180027988 (sub_180027988.c)
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 *     sub_180411CD0 @ 0x180411CD0 (sub_180411CD0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180027B8C @ 0x180027B8C (sub_180027B8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180027A80(__int64 a1, int a2, __int64 a3, int a4)
{
  int *v4; // rax
  int v5; // edi
  unsigned int v7; // ebp
  int i; // ecx
  unsigned __int16 v12; // r8
  int v13; // edx
  void *v15; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v17[4]; // [rsp+38h] [rbp-50h] BYREF
  int v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+4Ch] [rbp-3Ch]

  v4 = v17;
  v5 = 0;
  v18 = 2;
  v19 = 50258;
  *(__m128i *)v17 = _mm_load_si128((const __m128i *)&xmmword_180609B40);
  v7 = 0;
  for ( i = 0; ; i = *v4 )
  {
    if ( i == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), 10);
      if ( (int)sub_180019B04(
                  hInstance,
                  (unsigned int)v17[2 * v7 + 1],
                  v12,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                  v15,
                  (char *)&hMem) >= 0 )
      {
        sub_180027B8C(a1, hMem);
        LocalFree(hMem);
      }
      goto LABEL_5;
    }
    ++v7;
    v4 += 2;
    if ( v7 >= 3 )
      break;
  }
  switch ( a2 )
  {
    case 3:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), 10);
      sub_180027B8C(a1, a3);
      goto LABEL_5;
    case 4:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
LABEL_5:
      v13 = -1;
LABEL_6:
      LODWORD(v4) = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 288), v13);
      break;
    case 5:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
      v13 = -3;
      goto LABEL_6;
  }
  *(_DWORD *)(a1 + 304) = a4;
  LOBYTE(v5) = a2 != 0;
  *(_DWORD *)(a1 + 300) = v5;
  return (int)v4;
}
