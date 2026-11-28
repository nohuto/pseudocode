/*
 * XREFs of sub_1804D8A48 @ 0x1804D8A48
 * Callers:
 *     sub_1804E8DC4 @ 0x1804E8DC4 (sub_1804E8DC4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18008B0F8 @ 0x18008B0F8 (sub_18008B0F8.c)
 *     ExtractIconExW @ 0x1800A1440 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     PickIconDlg @ 0x1801B5B30 (PickIconDlg.c)
 */

void __fastcall sub_1804D8A48(__int64 a1, HWND a2, __int64 a3, unsigned __int16 a4)
{
  int v4; // edi
  unsigned int v7; // esi
  UINT v8; // r14d
  _DWORD *v9; // rcx
  UINT *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rax
  int piIconIndex[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Dst[264]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = a4;
  switch ( a4 )
  {
    case 0x7576u:
      v14 = *(int *)(a1 + 5372);
      if ( (_DWORD)v14 == -1 )
        return;
      if ( (int)sub_180055790(Dst, 260LL, 1048 * v14 + a1 + 16) < 0 )
        goto LABEL_24;
      piIconIndex[0] = *(_DWORD *)(1048LL * *(int *)(a1 + 5372) + a1 + 536);
      if ( PickIconDlg(a2, Dst, 0x104u, piIconIndex) != 1
        || (int)sub_180055790((_WORD *)(a1 + 1048LL * *(int *)(a1 + 5372) + 540), 260LL, (__int64)Dst) < 0 )
      {
        goto LABEL_24;
      }
      v12 = 1048LL * *(int *)(a1 + 5372);
      v13 = piIconIndex[0];
      goto LABEL_22;
    case 0x7577u:
      v11 = *(int *)(a1 + 5372);
      if ( (_DWORD)v11 == -1 )
        return;
      if ( !ExpandEnvironmentStringsW((LPCWSTR)(&off_1805DA420)[8 * v11 + 6], Dst, 0x104u)
        || (int)sub_180055790((_WORD *)(a1 + 1048LL * *(int *)(a1 + 5372) + 540), 260LL, (__int64)Dst) < 0 )
      {
        goto LABEL_24;
      }
      v12 = 1048LL * *(int *)(a1 + 5372);
      v13 = (int)(&off_1805DA420)[8 * (__int64)*(int *)(a1 + 5372) + 7];
LABEL_22:
      *(_DWORD *)(v12 + a1 + 1060) = v13;
      if ( ExtractIconExW(
             (LPCWSTR)(1048LL * *(int *)(a1 + 5372) + a1 + 540),
             *(_DWORD *)(1048LL * *(int *)(a1 + 5372) + a1 + 1060),
             (HICON *)piIconIndex,
             0LL,
             1u) )
      {
        sub_18008B0F8(*(_QWORD *)(a1 + 5280), *(_DWORD *)(a1 + 5372), *(__int64 *)piIconIndex);
        SendMessageW(*(HWND *)(a1 + 5272), 0x1015u, *(int *)(a1 + 5372), *(int *)(a1 + 5372));
        DestroyIcon(*(HICON *)piIconIndex);
      }
LABEL_24:
      SetFocus(*(HWND *)(a1 + 5272));
      return;
    case 0x7578u:
      WinSqmIncrementDWORD(0LL, 3879LL, 1LL);
      *(_DWORD *)(a1 + 5364) = 1;
      break;
    default:
      if ( a4 > 0x757Cu && (a4 <= 0x757Eu || (unsigned int)a4 - 30080 <= 3) )
      {
        v7 = 0;
        v8 = IsDlgButtonChecked(a2, a4);
        CheckDlgButton(a2, v4, v8 == 0);
        v9 = &unk_1805DA340;
        v10 = (UINT *)(a1 + 5292);
        do
        {
          if ( v4 == *v9 )
          {
            v10[6] = v8;
            *v10 = v8;
          }
          ++v7;
          ++v10;
          v9 += 8;
        }
        while ( v7 < 6 );
      }
      break;
  }
}
