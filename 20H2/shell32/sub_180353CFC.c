/*
 * XREFs of sub_180353CFC @ 0x180353CFC
 * Callers:
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180353CFC(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned __int64 v3; // r12
  unsigned int v5; // ebx
  WCHAR *v6; // rsi
  void *v7; // r14
  HRESULT ObjectProperties; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // esi
  __int64 v13; // rdx
  const WCHAR *v14; // rdx
  unsigned __int64 v15; // r9
  char **v16; // rax
  __int64 v17; // rdx
  __int128 *v19; // [rsp+20h] [rbp-B9h]
  WCHAR *v20; // [rsp+40h] [rbp-99h] BYREF
  void *v21; // [rsp+48h] [rbp-91h] BYREF
  __int64 v22; // [rsp+50h] [rbp-89h]
  unsigned int v23; // [rsp+58h] [rbp-81h]
  LPOLESTR lpsz; // [rsp+60h] [rbp-79h] BYREF
  __int64 v25; // [rsp+68h] [rbp-71h]
  __int64 v26; // [rsp+70h] [rbp-69h]
  IID rclsid; // [rsp+78h] [rbp-61h] BYREF
  __int128 v28; // [rsp+88h] [rbp-51h]
  int v29; // [rsp+98h] [rbp-41h]
  int v30; // [rsp+9Ch] [rbp-3Dh]
  __int64 v31; // [rsp+A0h] [rbp-39h]
  __int128 v32; // [rsp+B0h] [rbp-29h] BYREF
  int v33; // [rsp+C0h] [rbp-19h]
  int v34; // [rsp+C4h] [rbp-15h]
  __int64 v35; // [rsp+C8h] [rbp-11h]
  __int128 v36; // [rsp+D0h] [rbp-9h]
  int v37; // [rsp+E0h] [rbp+7h]
  int v38; // [rsp+E4h] [rbp+Bh]
  __int64 v39; // [rsp+E8h] [rbp+Fh]

  v3 = a3;
  v5 = 0;
  *a2 = 0;
  rclsid = stru_180602260;
  v6 = 0LL;
  v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v28 = xmmword_18062FCD8;
  v29 = 2;
  v30 = 0;
  v31 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, *(_QWORD *)(*(_QWORD *)(a1 + 576) + 112LL), 0LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v23 != 1 || *(_DWORD *)(v22 + 16) != 2 )
      goto LABEL_9;
    v9 = *(_QWORD *)v22 - 0x48273F8A8C7ED206LL;
    if ( *(_QWORD *)v22 == 0x48273F8A8C7ED206LL )
      v9 = *(_QWORD *)(v22 + 8) - 0x6CFCAE1F9EAEABB3LL;
    if ( !v9 && *(_DWORD *)(v22 + 36) >= 0x10u )
      rclsid = *(IID *)*(_QWORD *)(v22 + 40);
    else
LABEL_9:
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(v23);
    v22 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      v10 = *(_QWORD *)&rclsid.Data1;
      if ( !*(_QWORD *)&rclsid.Data1 )
        v10 = *(_QWORD *)rclsid.Data4;
      if ( v10 )
      {
        lpsz = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        sub_1800B14A0((__int64)&lpsz);
        v25 = -1LL;
        v26 = -1LL;
        ObjectProperties = StringFromCLSID(&rclsid, &lpsz);
        if ( ObjectProperties >= 0 )
        {
          v32 = xmmword_18062FCA8;
          v33 = 57;
          v34 = 0;
          v35 = 0LL;
          v36 = xmmword_18062FC90;
          v37 = 71;
          v38 = 0;
          v39 = 0LL;
          v19 = &v32;
          ObjectProperties = DevGetObjectProperties(2LL, lpsz, 0LL);
          if ( ObjectProperties >= 0 )
          {
            v11 = v23;
            if ( v23 == 2 )
            {
              v12 = 0;
              while ( 1 )
              {
                if ( *(_DWORD *)(v22 + 48LL * v12 + 16) != 57 )
                  goto LABEL_48;
                v13 = *(_QWORD *)(v22 + 48LL * v12) - 0x4ACA104A78C34FC8LL;
                if ( *(_QWORD *)(v22 + 48LL * v12) == 0x4ACA104A78C34FC8LL )
                  v13 = *(_QWORD *)(v22 + 48LL * v12 + 8) - 0x576E99524D52A49ELL;
                if ( !v13 && (v14 = *(const WCHAR **)(v22 + 48LL * v12 + 40)) != 0LL )
                {
                  v15 = -1LL;
                  do
                    ++v15;
                  while ( v14[v15] );
                  v16 = (char **)&v20;
                }
                else
                {
LABEL_48:
                  if ( *(_DWORD *)(v22 + 48LL * v12 + 16) != 71 )
                    goto LABEL_35;
                  v17 = *(_QWORD *)(v22 + 48LL * v12) - 0x4ACA104A78C34FC8LL;
                  if ( *(_QWORD *)(v22 + 48LL * v12) == 0x4ACA104A78C34FC8LL )
                    v17 = *(_QWORD *)(v22 + 48LL * v12 + 8) - 0x576E99524D52A49ELL;
                  if ( v17 )
                    goto LABEL_35;
                  v14 = *(const WCHAR **)(v22 + 48LL * v12 + 40);
                  if ( !v14 )
                    goto LABEL_35;
                  v15 = -1LL;
                  do
                    ++v15;
                  while ( v14[v15] );
                  v16 = (char **)&v21;
                }
                sub_180062A10(6LL * v12, (__int64)v14, v14, v15, (__int64)v19, v16);
                v11 = v23;
LABEL_35:
                if ( ++v12 >= v11 )
                {
                  v6 = v20;
                  v7 = v21;
                  goto LABEL_38;
                }
              }
            }
            ObjectProperties = -2147418113;
LABEL_38:
            DevFreeObjectProperties(v11);
            v22 = 0LL;
          }
        }
        sub_1800B14A0((__int64)&lpsz);
      }
      if ( ObjectProperties >= 0 && v6 && v7 && (int)sub_180103AB4(a2, v3, v6, 0LL, 0LL, 0x900u) >= 0 )
        v5 = 1;
    }
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  return v5;
}
