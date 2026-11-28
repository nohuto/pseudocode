/*
 * XREFs of sub_1800FD158 @ 0x1800FD158
 * Callers:
 *     sub_1800FCE40 @ 0x1800FCE40 (sub_1800FCE40.c)
 *     sub_1800FCEC0 @ 0x1800FCEC0 (sub_1800FCEC0.c)
 *     sub_1800FCED0 @ 0x1800FCED0 (sub_1800FCED0.c)
 *     _iswspace_l @ 0x1800FCEF0 (_iswspace_l.c)
 *     sub_1800FCF10 @ 0x1800FCF10 (sub_1800FCF10.c)
 *     sub_1800FCF30 @ 0x1800FCF30 (sub_1800FCF30.c)
 *     sub_1800FCF50 @ 0x1800FCF50 (sub_1800FCF50.c)
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     sub_1800FD52C @ 0x1800FD52C (sub_1800FD52C.c)
 */

__int64 __fastcall sub_1800FD158(__int64 a1, __int64 a2, BSTR *a3)
{
  _WORD *v5; // rcx
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !*(_DWORD *)(a1 + 60) )
    return (unsigned int)-2147467259;
  pv = 0LL;
  if ( (_WORD)a2 )
  {
    switch ( (unsigned __int16)a2 )
    {
      case 4u:
        v5 = *(_WORD **)(a1 + 80);
        break;
      case 5u:
        v5 = *(_WORD **)(a1 + 136);
        break;
      case 7u:
        v5 = *(_WORD **)(a1 + 144);
        break;
      case 8u:
        v5 = *(_WORD **)(a1 + 104);
        break;
      case 9u:
        v5 = *(_WORD **)(a1 + 96);
        break;
      case 0xAu:
        v5 = *(_WORD **)(a1 + 112);
        break;
      case 0xDu:
        v5 = *(_WORD **)(a1 + 120);
        break;
      default:
        goto LABEL_15;
    }
  }
  else
  {
    v5 = *(_WORD **)(a1 + 88);
  }
  pv = v5;
  if ( v5 && *v5 )
    return (unsigned int)sub_1800A8B28(v5, a3);
LABEL_15:
  v6 = sub_1800FD52C(a1, a2, (unsigned __int16)a2, &pv);
  if ( !v6 )
  {
    v6 = sub_1800A8B28((const OLECHAR *)pv, a3);
    CoTaskMemFree(pv);
  }
  return v6;
}
