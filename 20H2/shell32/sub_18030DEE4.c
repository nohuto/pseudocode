/*
 * XREFs of sub_18030DEE4 @ 0x18030DEE4
 * Callers:
 *     sub_18030DDF0 @ 0x18030DDF0 (sub_18030DDF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180516660 @ 0x180516660 (sub_180516660.c)
 */

void __fastcall sub_18030DEE4(__int64 a1, HDC *a2, HDC a3, int a4, int a5, LONG a6)
{
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  void *v13; // rcx
  bool v14; // si
  _DWORD *v15; // rbx
  unsigned int i; // edi
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  tagRECT rcSrc1; // [rsp+50h] [rbp-49h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-39h] BYREF
  tagRECT rcSrc2; // [rsp+70h] [rbp-29h] BYREF
  RECT rcSrc; // [rsp+80h] [rbp-19h] BYREF
  tagRECT x1; // [rsp+90h] [rbp-9h] BYREF

  if ( *(_BYTE *)(a1 + 1480) )
  {
    v10 = *(_QWORD *)(a1 + 24);
    rcSrc.top = 0;
    rcSrc.left = 0;
    rcSrc.bottom = a6;
    v11 = sub_180516660(v10);
    v12 = *(unsigned int *)(a1 + 200);
    rcSrc.right = a5 - (v11 != 0);
    api_ms_win_shlwapi_ie_l1_1_0_197(a3, &rcSrc, v12);
    if ( CopyRect(&rcDst, &rcSrc) )
    {
      rcDst.top += 6;
      --rcDst.bottom;
      ++rcDst.left;
      --rcDst.right;
      if ( CopyRect(&rcSrc1, &rcDst) )
      {
        v13 = *(void **)(a1 + 1472);
        --rcSrc1.top;
        ++rcSrc1.bottom;
        --rcSrc1.left;
        ++rcSrc1.right;
        if ( DrawThemeBackground(v13, a3, 11, 2, &rcSrc1, 0LL) >= 0 )
        {
          v14 = 1;
          v15 = &unk_1806344F4;
          for ( i = 0; i < 4; ++i )
          {
            if ( !v14 )
              break;
            v14 = 0;
            if ( CopyRect(&rcSrc2, &rcSrc1) )
            {
              v17 = *(v15 - 1);
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    if ( v19 == 1 )
                      rcSrc2.right += *v15;
                  }
                  else
                  {
                    rcSrc2.left += *v15;
                  }
                }
                else
                {
                  rcSrc2.bottom += *v15;
                }
              }
              else
              {
                rcSrc2.top += *v15;
              }
              if ( SubtractRect(&x1, &rcSrc1, &rcSrc2) )
                v14 = BitBlt(
                        *a2,
                        a4 + x1.left,
                        x1.top,
                        x1.right - x1.left,
                        x1.bottom - x1.top,
                        a3,
                        x1.left,
                        x1.top,
                        0xCC0020u);
            }
            v15 += 2;
          }
        }
      }
    }
  }
}
