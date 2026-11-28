/*
 * XREFs of ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140007BA0
 * Callers:
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400065C8 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140006760 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400068B0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006243C (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x140063AD0 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 */

__int64 __fastcall WlAccessibilitypConstructSATKeyName(unsigned int Value, unsigned __int16 **a2)
{
  int v3; // r10d
  wchar_t *v4; // rcx
  __int64 v6; // r8
  wchar_t v7; // ax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v11; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v13; // r11
  int v14; // r10d
  __int64 v15; // rdx
  unsigned __int16 *v16; // rcx
  unsigned __int16 v17; // ax
  __int64 v18; // rcx
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  char *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r9
  signed __int64 v24; // r8
  __int16 v25; // ax
  __int64 v26; // rcx
  unsigned __int16 *v27; // rax
  __int64 v28; // r8
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  signed __int64 v32; // r9
  __int16 v33; // ax
  wchar_t v35[56]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  v4 = v35;
  v6 = 50LL;
  while ( v6 != -2147483596 )
  {
    v7 = *(wchar_t *)((char *)v4 + (char *)L"Session" - (char *)v35);
    if ( !v7 )
      break;
    *v4++ = v7;
    if ( !--v6 )
    {
      --v4;
      v3 = -2147024774;
      break;
    }
  }
  *v4 = 0;
  if ( v3 < 0 )
    return (unsigned __int16)v3;
  v8 = -1LL;
  v9 = -1LL;
  while ( v35[++v9] != 0 )
    ;
  _ultow(Value, &v35[v9], 10);
  do
    ++v8;
  while ( v35[v8] );
  v11 = v8 + 60;
  ProcessHeap = GetProcessHeap();
  v13 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v11);
  if ( !v13 )
    return 14LL;
  v14 = 0;
  if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
    v14 = -2147024809;
  if ( v14 < 0 )
  {
    if ( v11 )
      *v13 = 0;
  }
  else
  {
    v15 = v11;
    v16 = v13;
    v14 = 0;
    if ( !v11 )
      goto LABEL_62;
    while ( 2147483646 - v11 + v15 )
    {
      v17 = *(unsigned __int16 *)((char *)v16
                                + (char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility"
                                - (char *)v13);
      if ( !v17 )
        break;
      *v16++ = v17;
      if ( !--v15 )
        goto LABEL_62;
    }
    if ( !v15 )
    {
LABEL_62:
      --v16;
      v14 = -2147024774;
    }
    *v16 = 0;
  }
  if ( v14 < 0 )
    return (unsigned __int16)v14;
  v14 = 0;
  if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
    v14 = -2147024809;
  if ( v14 < 0 )
    goto LABEL_66;
  v18 = v11;
  v19 = v13;
  v14 = 0;
  if ( !v11 )
    goto LABEL_65;
  while ( *v19 )
  {
    ++v19;
    if ( !--v18 )
      goto LABEL_65;
  }
  if ( !v18 )
  {
LABEL_65:
    v14 = -2147024809;
LABEL_66:
    v20 = 0LL;
    goto LABEL_32;
  }
  v20 = v11 - v18;
LABEL_32:
  if ( v14 >= 0 )
  {
    v21 = (char *)&v13[v20];
    v14 = 0;
    v22 = v11 - v20;
    if ( v11 == v20 )
      goto LABEL_67;
    v23 = 2147483646LL;
    v24 = (char *)L"\\" - v21;
    while ( v23 )
    {
      v25 = *(_WORD *)&v21[v24];
      if ( !v25 )
        break;
      *(_WORD *)v21 = v25;
      --v23;
      v21 += 2;
      if ( !--v22 )
        goto LABEL_67;
    }
    if ( !v22 )
    {
LABEL_67:
      v21 -= 2;
      v14 = -2147024774;
    }
    *(_WORD *)v21 = 0;
    if ( v14 >= 0 )
    {
      v14 = 0;
      if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
        v14 = -2147024809;
      if ( v14 >= 0 )
      {
        v26 = v11;
        v27 = v13;
        v14 = 0;
        if ( v11 )
        {
          while ( *v27 )
          {
            ++v27;
            if ( !--v26 )
              goto LABEL_68;
          }
          if ( v26 )
          {
            v28 = v11 - v26;
LABEL_48:
            if ( v14 >= 0 )
            {
              v29 = (char *)&v13[v28];
              v14 = 0;
              v30 = v11 - v28;
              if ( v11 == v28 )
                goto LABEL_54;
              v31 = 2147483646LL;
              v32 = (char *)v35 - v29;
              while ( v31 )
              {
                v33 = *(_WORD *)&v29[v32];
                if ( !v33 )
                  break;
                *(_WORD *)v29 = v33;
                --v31;
                v29 += 2;
                if ( !--v30 )
                  goto LABEL_54;
              }
              if ( !v30 )
              {
LABEL_54:
                v29 -= 2;
                v14 = -2147024774;
              }
              *(_WORD *)v29 = 0;
              if ( v14 >= 0 )
              {
                *a2 = v13;
                return 0LL;
              }
            }
            return (unsigned __int16)v14;
          }
        }
LABEL_68:
        v14 = -2147024809;
      }
      v28 = 0LL;
      goto LABEL_48;
    }
  }
  return (unsigned __int16)v14;
}
