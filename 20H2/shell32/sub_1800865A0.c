/*
 * XREFs of sub_1800865A0 @ 0x1800865A0
 * Callers:
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 * Callees:
 *     sub_180086504 @ 0x180086504 (sub_180086504.c)
 *     sub_180086530 @ 0x180086530 (sub_180086530.c)
 *     sub_1800867B4 @ 0x1800867B4 (sub_1800867B4.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_1800869BC @ 0x1800869BC (sub_1800869BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1800865A0(__int64 a1, _QWORD *a2, char *a3)
{
  __int64 v5; // rax
  const WCHAR **v6; // rax
  __int64 v7; // rcx
  const WCHAR **v8; // rbx
  char v9; // al
  char v10; // r14
  char v11; // si
  __int64 v12; // rcx
  WCHAR *v13; // rbx
  const wchar_t **v14; // rdi
  LPVOID pv[2]; // [rsp+20h] [rbp-E0h] BYREF
  const wchar_t *v17; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+38h] [rbp-C8h]
  const wchar_t *v19; // [rsp+40h] [rbp-C0h]
  __int16 v20; // [rsp+48h] [rbp-B8h]
  const wchar_t *v21; // [rsp+50h] [rbp-B0h]
  __int16 v22; // [rsp+58h] [rbp-A8h]
  const wchar_t *v23; // [rsp+60h] [rbp-A0h]
  __int16 v24; // [rsp+68h] [rbp-98h]
  const wchar_t *v25; // [rsp+70h] [rbp-90h]
  __int16 v26; // [rsp+78h] [rbp-88h]
  const wchar_t *v27; // [rsp+80h] [rbp-80h]
  __int16 v28; // [rsp+88h] [rbp-78h]
  const wchar_t *v29; // [rsp+90h] [rbp-70h]
  __int16 v30; // [rsp+98h] [rbp-68h]
  const wchar_t *v31; // [rsp+A0h] [rbp-60h]
  __int16 v32; // [rsp+A8h] [rbp-58h]
  const wchar_t *v33; // [rsp+B0h] [rbp-50h]
  __int16 v34; // [rsp+B8h] [rbp-48h]
  const wchar_t *v35; // [rsp+C0h] [rbp-40h]
  __int16 v36; // [rsp+C8h] [rbp-38h]
  const wchar_t *v37; // [rsp+D0h] [rbp-30h]
  __int16 v38; // [rsp+D8h] [rbp-28h]
  const wchar_t *v39; // [rsp+E0h] [rbp-20h]
  __int16 v40; // [rsp+E8h] [rbp-18h]
  const wchar_t *v41; // [rsp+F0h] [rbp-10h]
  __int16 v42; // [rsp+F8h] [rbp-8h]
  __int64 v43; // [rsp+100h] [rbp+0h] BYREF

  *a3 = 0;
  v5 = sub_1800869BC(a1, sub_18010E5C0);
  if ( v5 )
  {
    v6 = (const WCHAR **)sub_1800867B4(v5, *a2);
    v8 = v6;
    if ( v6 )
    {
      v9 = sub_180086530(v7, *v6, 0);
      v10 = 11;
      v11 = v9;
      if ( *((_BYTE *)v8 + 8) == 11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( (*v8)[v12] );
        sub_180086504(pv, (char *)(*a2 + 2 * v12));
        v13 = (WCHAR *)pv[0];
        if ( pv[0] )
        {
          v18 = 3073;
          v17 = L"\\Desktop";
          v14 = &v17;
          v20 = 3585;
          v19 = L"\\Downloads";
          v21 = L"\\Documents";
          v23 = L"\\Pictures\\Camera Roll";
          v25 = L"\\Pictures\\Screenshots";
          v27 = L"\\Pictures";
          v29 = L"\\Videos";
          v31 = L"\\Music";
          v33 = L"\\3D Objects";
          v35 = L"\\Onedrive -";
          v37 = L"\\Google Drive";
          v39 = L"\\Dropbox";
          v41 = L"\\Sharepoint";
          v22 = 3329;
          v24 = 3842;
          v26 = 5122;
          v28 = 4097;
          v30 = 4609;
          v32 = 4353;
          v34 = 4865;
          v36 = 17921;
          v38 = 23041;
          v40 = 20481;
          v42 = 25601;
          while ( (unsigned int)SHELL32_850(*v14, v13) == 1 )
          {
            v14 += 2;
            if ( v14 == (const wchar_t **)&v43 )
              goto LABEL_10;
          }
          v11 += *((_BYTE *)v14 + 8);
          v10 = *((_BYTE *)v14 + 9);
        }
LABEL_10:
        *a3 = v11;
        if ( v13 )
          CoTaskMemFree(v13);
        LOBYTE(v5) = v10;
      }
      else
      {
        *a3 = v9;
        LOBYTE(v5) = *((_BYTE *)v8 + 8);
      }
    }
    else
    {
      LOBYTE(v5) = 1;
    }
  }
  return v5;
}
