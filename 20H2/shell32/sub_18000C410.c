/*
 * XREFs of sub_18000C410 @ 0x18000C410
 * Callers:
 *     sub_1802CFD50 @ 0x1802CFD50 (sub_1802CFD50.c)
 * Callees:
 *     sub_18000C60C @ 0x18000C60C (sub_18000C60C.c)
 *     sub_18000C6D0 @ 0x18000C6D0 (sub_18000C6D0.c)
 *     sub_18000C740 @ 0x18000C740 (sub_18000C740.c)
 *     sub_18000C86C @ 0x18000C86C (sub_18000C86C.c)
 *     sub_18000CA50 @ 0x18000CA50 (sub_18000CA50.c)
 *     sub_18000CB60 @ 0x18000CB60 (sub_18000CB60.c)
 *     sub_18000CD78 @ 0x18000CD78 (sub_18000CD78.c)
 *     sub_18000CDD4 @ 0x18000CDD4 (sub_18000CDD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CF548 @ 0x1802CF548 (sub_1802CF548.c)
 *     sub_1802CF728 @ 0x1802CF728 (sub_1802CF728.c)
 *     sub_1802D0618 @ 0x1802D0618 (sub_1802D0618.c)
 */

__int64 __fastcall sub_18000C410(__int64 a1, int a2, int a3, int a4)
{
  int v5; // ebp
  __int64 v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rsi
  _QWORD *v10; // r14
  int ImageRawFormat; // eax
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // esi
  int v16; // eax
  __int64 v18; // rsi
  int v19; // eax
  int v20; // r9d
  __int64 v21; // rdx
  int v22; // eax
  bool v23; // cc
  void (__fastcall ***v24)(_QWORD, __int64); // rsi
  void (__fastcall ***v25)(_QWORD, __int64); // rcx
  __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // esi
  HLOCAL v29; // rax
  __int64 v30; // r15
  int PropertyItem; // eax
  bool v32; // zf
  VARIANTARG pvarg; // [rsp+38h] [rbp-50h] BYREF

  if ( !*(_DWORD *)(a1 + 80) )
    return 2147500037LL;
  if ( *(_DWORD *)(a1 + 84) )
    return 1LL;
  *(_DWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 92) = a3;
  *(_DWORD *)(a1 + 96) = a4;
  v5 = sub_18000CA50(*(_QWORD *)(a1 + 72), a2 & 2);
  if ( v5 >= 0 )
  {
    v6 = GdipAlloc(24LL);
    if ( v6 )
    {
      v7 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)v6 = &off_1805919D8;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_DWORD *)(v6 + 16) = GdipLoadImageFromStreamICM(v7);
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(a1 + 104) = v6;
    if ( v6 )
    {
      v8 = *(_DWORD *)(v6 + 16);
      *(_DWORD *)(v6 + 16) = 0;
      v9 = *(_QWORD *)(a1 + 104);
      if ( v8 )
      {
        if ( v9 )
          (**(void (__fastcall ***)(_QWORD, __int64))v9)(*(_QWORD *)(a1 + 104), 1LL);
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      else
      {
        *(_DWORD *)(a1 + 140) = 1;
        if ( (*(_BYTE *)(a1 + 88) & 1) == 0 )
        {
          v10 = (_QWORD *)(a1 + 144);
          ImageRawFormat = GdipGetImageRawFormat(*(_QWORD *)(v9 + 8), a1 + 144);
          if ( ImageRawFormat )
            *(_DWORD *)(v9 + 16) = ImageRawFormat;
          v12 = *v10 - 0x11D30728B96B3CB1LL;
          if ( *v10 == 0x11D30728B96B3CB1LL )
            v12 = *(_QWORD *)(a1 + 152) - 0x2EF31EF800007B9DLL;
          if ( !v12 && (int)sub_1802D0618(a1, 34665LL, &pvarg, 19LL) >= 0 )
          {
            *(_DWORD *)(a1 + 140) = 0;
            VariantClear(&pvarg);
          }
          v13 = sub_18000C60C(*(_QWORD *)(a1 + 104), &unk_1805F7EE0);
          *(_DWORD *)(a1 + 160) = v13;
          if ( v13 <= 1 )
          {
            v14 = sub_18000C60C(*(_QWORD *)(a1 + 104), &unk_1805F7ED0);
            *(_DWORD *)(a1 + 160) = v14;
            if ( v14 > 1 )
            {
              v26 = *(_QWORD *)(a1 + 104);
              *(_DWORD *)(a1 + 128) = 1;
              v27 = sub_1802CF548(v26, 20736LL);
              v28 = v27;
              if ( v27 )
              {
                v29 = LocalAlloc(0x40u, v27);
                *(_QWORD *)(a1 + 168) = v29;
                if ( v29 )
                {
                  v30 = *(_QWORD *)(a1 + 104);
                  PropertyItem = GdipGetPropertyItem(*(_QWORD *)(v30 + 8), 20736LL, v28, v29);
                  if ( PropertyItem )
                    *(_DWORD *)(v30 + 16) = PropertyItem;
                  else
                    PropertyItem = 0;
                  if ( PropertyItem )
                  {
                    LocalFree(*(HLOCAL *)(a1 + 168));
                    *(_QWORD *)(a1 + 168) = 0LL;
                  }
                }
              }
            }
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
          if ( !*(_DWORD *)(a1 + 160) )
            *(_DWORD *)(a1 + 160) = 1;
          if ( *(_DWORD *)(a1 + 128) && (int)sub_1802D0618(a1, 20737LL, &pvarg, 19LL) >= 0 )
          {
            v32 = pvarg.lVal == 0;
            *(_DWORD *)(a1 + 136) = pvarg.lVal;
            *(_DWORD *)(a1 + 132) = v32;
            VariantClear(&pvarg);
          }
          v15 = sub_18000C86C(*(_QWORD *)(a1 + 104));
          if ( *(_DWORD *)(a1 + 140) )
          {
            if ( *(_DWORD *)(a1 + 128)
              || (int)sub_18000C740(a1 + 32, a1 + 144, 0LL) < 0
              || (v16 = 1, (v15 & 0x100000) != 0) )
            {
              v16 = 0;
            }
            *(_DWORD *)(a1 + 140) = v16;
          }
          goto LABEL_24;
        }
        v18 = (int)sub_18000CDD4(v9);
        v19 = sub_18000CD78(*(_QWORD *)(a1 + 104));
        v21 = *(int *)(a1 + 92);
        if ( (int)v18 > (int)v21 || v19 > *(_DWORD *)(a1 + 96) )
        {
          if ( v19 * v21 <= v18 * *(int *)(a1 + 96) )
          {
            v19 = MulDiv(v19, v21, v18);
            LODWORD(v18) = *(_DWORD *)(a1 + 92);
            if ( v19 < 1 )
              v19 = 1;
          }
          else
          {
            v22 = MulDiv(v18, *(_DWORD *)(a1 + 96), v19);
            v23 = v22 < 1;
            LODWORD(v18) = v22;
            v19 = *(_DWORD *)(a1 + 96);
            if ( v23 )
              LODWORD(v18) = 1;
          }
        }
        v24 = (void (__fastcall ***)(_QWORD, __int64))sub_1802CF728(*(_QWORD *)(a1 + 104), v18, v19, v20, a1);
        if ( v24 )
        {
          if ( !(unsigned int)sub_18000CB60(a1) )
          {
            v25 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 104);
            if ( v25 )
              (**v25)(v25, 1LL);
            *(_QWORD *)(a1 + 104) = v24;
            goto LABEL_24;
          }
          (**v24)(v24, 1LL);
        }
      }
      v5 = -2147467259;
    }
    else
    {
      v5 = -2147024882;
    }
  }
LABEL_24:
  if ( *(_QWORD *)(a1 + 72) )
    sub_18000C6D0();
  *(_DWORD *)(a1 + 84) = 1;
  return (unsigned int)v5;
}
