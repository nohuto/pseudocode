/*
 * XREFs of sub_1C002A514 @ 0x1C002A514
 * Callers:
 *     sub_1C0029F8C @ 0x1C0029F8C (sub_1C0029F8C.c)
 * Callees:
 *     sub_1C001492C @ 0x1C001492C (sub_1C001492C.c)
 */

__int64 __fastcall sub_1C002A514(__m128 *a1, __int64 a2, _WORD *a3, __int64 a4, __int64 a5, int a6)
{
  int v6; // edi
  unsigned __int64 v8; // r10
  int v9; // ecx
  wchar_t *v10; // rax
  int v11; // eax
  __m128 *v12; // rax
  unsigned __int64 v13; // r10
  __m128 *v14; // r11
  unsigned __int64 v15; // r10
  wchar_t *v16; // rax
  int v17; // eax
  __m128 *v18; // rax
  unsigned __int64 v19; // r10
  __m128 *v20; // r11
  __m128 *v21; // r11
  unsigned __int64 v22; // r10
  wchar_t *v23; // rax
  int v24; // eax
  unsigned __int64 v25; // r10
  __m128 *v26; // r11
  int v27; // edi
  int v28; // edi
  __m128 *v29; // rax
  unsigned __int64 v30; // r10
  wchar_t *v31; // rax
  int v32; // eax
  __m128 *v34[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+30h] BYREF

  v6 = a6;
  v34[0] = a1;
  v35 = 1024LL;
  v8 = 1024LL;
  switch ( a6 )
  {
    case 0:
      v9 = -1073741595;
LABEL_14:
      if ( v9 < 0 )
        return (unsigned int)v9;
      if ( v8 <= 2 )
        return (unsigned int)-2147483643;
      v12 = v34[0];
      v13 = v8 - 2;
      v35 = v13;
      LOWORD(v34[0]->m128_f32[0]) = 0;
      v14 = (__m128 *)((char *)v12->m128_u64 + 2);
      v34[0] = (__m128 *)((char *)v12->m128_u64 + 2);
      switch ( v6 )
      {
        case 1:
          v16 = L"USB\\Vid_%04x&Pid_%04x&MI_%02x";
          break;
        case 2:
          v17 = sub_1C001492C(v14, v13, v34, &v35, 0, L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_%02x");
LABEL_26:
          v15 = v35;
          v9 = v17;
LABEL_27:
          if ( v9 < 0 )
            return (unsigned int)v9;
          if ( v15 <= 2 )
            return (unsigned int)-2147483643;
          v18 = v34[0];
          v19 = v15 - 2;
          v35 = v19;
          LOWORD(v34[0]->m128_f32[0]) = 0;
          v20 = (__m128 *)((char *)v18->m128_u64 + 2);
          v34[0] = (__m128 *)((char *)v18->m128_u64 + 2);
          if ( v6 == 2 )
          {
            v24 = sub_1C001492C(v20, v19, v34, &v35, 0, L"USB\\Vid_%04x&Pid_%04x&Cdc_%02x&MI_%02x");
          }
          else
          {
            if ( v6 == 3 )
            {
              v23 = L"USB\\Vid_%04x&Pid_%04x&Cdc_Modem&MI_%02x";
            }
            else
            {
              if ( v6 != 4 )
              {
                v21 = v18;
                v22 = v19 + 2;
                goto LABEL_38;
              }
              v23 = L"USB\\Vid_%04x&Pid_%04x&WPD_OBEX&MI_%02x";
            }
            v24 = sub_1C001492C(v20, v19, v34, &v35, 0, v23);
          }
          v21 = v34[0];
          v9 = v24;
          v22 = v35;
LABEL_38:
          if ( v9 < 0 )
            return (unsigned int)v9;
          if ( v22 > 2 )
          {
            v25 = v22 - 2;
            v21->m128_i16[0] = 0;
            v26 = (__m128 *)((char *)v21->m128_u64 + 2);
            v35 = v25;
            v34[0] = v26;
            v27 = v6 - 2;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                if ( v28 != 1 )
                {
                  v29 = (__m128 *)((char *)v26 - 2);
                  v30 = v25 + 2;
LABEL_49:
                  if ( v9 < 0 )
                    return (unsigned int)v9;
                  if ( v30 > 4 )
                  {
                    v29->m128_i32[0] = 0;
                    *a3 = 1024 - (v30 - 4);
                    return (unsigned int)v9;
                  }
                  return (unsigned int)-2147483643;
                }
                v31 = L"USB\\Vid_%04x&Pid_%04x&WPD_OBEX";
              }
              else
              {
                v31 = L"USB\\Vid_%04x&Pid_%04x&Cdc_Modem";
              }
              v32 = sub_1C001492C(v26, v25, v34, &v35, 0, v31);
            }
            else
            {
              v32 = sub_1C001492C(v26, v25, v34, &v35, 0, L"USB\\Vid_%04x&Pid_%04x&Cdc_%02x");
            }
            v30 = v35;
            v9 = v32;
            v29 = v34[0];
            goto LABEL_49;
          }
          return (unsigned int)-2147483643;
        case 3:
          v16 = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_Modem";
          break;
        case 4:
          v16 = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&WPD_OBEX";
          break;
        default:
          v15 = v13 + 2;
          v34[0] = v12;
          goto LABEL_27;
      }
      v17 = sub_1C001492C(v14, v13, v34, &v35, 0, v16);
      goto LABEL_26;
    case 1:
      v10 = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&MI_%02x";
      goto LABEL_11;
    case 2:
      v11 = sub_1C001492C(a1, 0x400uLL, v34, &v35, 0, L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_%02x&MI_%02x");
LABEL_12:
      v8 = v35;
      v9 = v11;
      goto LABEL_14;
    case 3:
      v10 = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_Modem&MI_%02x";
      goto LABEL_11;
    case 4:
      v10 = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&WPD_OBEX&MI_%02x";
LABEL_11:
      v11 = sub_1C001492C(a1, 0x400uLL, v34, &v35, 0, v10);
      goto LABEL_12;
  }
  return (unsigned int)-1073741595;
}
