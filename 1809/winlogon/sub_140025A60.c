/*
 * XREFs of sub_140025A60 @ 0x140025A60
 * Callers:
 *     sub_140024B28 @ 0x140024B28 (sub_140024B28.c)
 * Callees:
 *     sub_140026184 @ 0x140026184 (sub_140026184.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_14006B990 @ 0x14006B990 (sub_14006B990.c)
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_140025A60(__int64 a1, const WCHAR *a2, int a3, PWSTR *a4)
{
  int v5; // ebx
  WCHAR *v7; // rsi
  WCHAR *v8; // r12
  DWORD v9; // r14d
  unsigned __int32 v10; // edi
  const WCHAR *v11; // rax
  const WCHAR *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  WCHAR *v16; // r8
  __int64 v17; // r9
  WCHAR *v18; // rdi
  NTSTATUS v19; // eax
  __int64 v20; // rdi
  DWORD v22; // [rsp+40h] [rbp-2308h] BYREF
  DWORD v23; // [rsp+44h] [rbp-2304h] BYREF
  int v24; // [rsp+48h] [rbp-2300h]
  ULONG v25; // [rsp+4Ch] [rbp-22FCh] BYREF
  DWORD v26; // [rsp+50h] [rbp-22F8h] BYREF
  int v27; // [rsp+54h] [rbp-22F4h]
  HKEY v28; // [rsp+58h] [rbp-22F0h] BYREF
  WCHAR *v29; // [rsp+60h] [rbp-22E8h]
  const WCHAR *v30; // [rsp+68h] [rbp-22E0h]
  WCHAR *v31; // [rsp+70h] [rbp-22D8h]
  __int64 v32; // [rsp+78h] [rbp-22D0h]
  WCHAR *v33; // [rsp+80h] [rbp-22C8h]
  _UNICODE_STRING v34; // [rsp+88h] [rbp-22C0h] BYREF
  DWORD v35; // [rsp+98h] [rbp-22B0h]
  const WCHAR *v36; // [rsp+A0h] [rbp-22A8h]
  __int64 v37; // [rsp+A8h] [rbp-22A0h]
  __int64 v38; // [rsp+B0h] [rbp-2298h]
  __int64 v39; // [rsp+B8h] [rbp-2290h]
  _UNICODE_STRING v40; // [rsp+C0h] [rbp-2288h] BYREF
  _UNICODE_STRING v41; // [rsp+D0h] [rbp-2278h] BYREF
  _UNICODE_STRING v42; // [rsp+E0h] [rbp-2268h] BYREF
  WCHAR v43[264]; // [rsp+F0h] [rbp-2258h] BYREF
  WCHAR v44[4120]; // [rsp+300h] [rbp-2048h] BYREF

  v24 = a3;
  v5 = (int)a2;
  v39 = a1;
  v7 = 0LL;
  v30 = 0LL;
  v8 = 0LL;
  v23 = 260;
  v9 = 0;
  v28 = 0LL;
  v10 = RegOpenKeyExW(*(HKEY *)(a1 + 224), a2, 0, 0x20019u, &v28);
  v27 = v10;
  if ( v10 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 56, (unsigned int)&unk_14008B1C8, v5, v10);
    }
  }
  else
  {
    v11 = (const WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
    v7 = (WCHAR *)v11;
    v30 = v11;
    if ( v11 )
    {
      v12 = v11;
      v33 = (WCHAR *)v11;
      v26 = 0x2000;
      while ( !RegEnumValueW(v28, v9, v43, &v23, 0LL, &v22, (LPBYTE)v7, &v26) )
      {
        if ( v23 )
        {
          v7[4095] = 0;
          if ( v22 != 1 || v24 )
          {
            if ( v22 != 2 || v24 != 1 )
              goto LABEL_34;
            v8 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
            v29 = v8;
            if ( v8 )
            {
              v18 = *a4;
              if ( RtlInitUnicodeStringEx(&v42, v7) >= 0 )
              {
                v40.Buffer = v8;
                *(_DWORD *)&v40.Length = 0x20000000;
                v25 = 0;
                v19 = RtlExpandEnvironmentStrings_U(v18, &v42, &v40, &v25);
                if ( (int)(v19 + 0x80000000) < 0 || v19 == -1073741789 )
                {
                  v20 = v25;
                  if ( v25 > 0x1000 )
                  {
                    HeapFree(*(HANDLE *)(a1 + 8), 0, v8);
                    v29 = 0LL;
                    v8 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2 * v20);
                    v29 = v8;
                    if ( v8 )
                      sub_14006B990(*a4);
                  }
                }
              }
            }
            if ( v8 )
            {
              v13 = 0;
              v22 = 0;
              v12 = v8;
              v33 = v8;
            }
            else
            {
LABEL_34:
              v13 = -1;
              v22 = -1;
            }
          }
          else
          {
            v22 = 0;
            v13 = 0;
          }
          if ( !v13 )
          {
            if ( CompareStringW(0x7Fu, 1u, v43, -1, L"PATH", -1) == 2
              || CompareStringW(0x7Fu, 1u, v43, -1, L"LibPath", -1) == 2
              || CompareStringW(0x7Fu, 1u, v43, -1, L"Os2LibPath", -1) == 2 )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 58LL, &unk_14008B1C8, v43);
              }
              sub_140026184(a4);
            }
            else
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 59LL, &unk_14008B1C8, v43);
              }
              if ( *a4 && v43[0] && RtlInitUnicodeStringEx(&v41, v43) >= 0 )
              {
                v34.Buffer = v44;
                *(_DWORD *)&v34.Length = 0x20000000;
                RtlQueryEnvironmentVariable_U(*a4, &v41, &v34);
                if ( v12 && *v12 )
                {
                  if ( CompareStringW(0x7Fu, 1u, v43, -1, L"TEMP", -1) == 2
                    || CompareStringW(0x7Fu, 1u, v43, -1, L"TMP", -1) == 2 )
                  {
                    if ( !GetShortPathNameW(v12, v44, 0x1000u) )
                      sub_14002B870(v44, 4096LL, v12);
                  }
                  else
                  {
                    v14 = 2147483646LL;
                    v38 = 2147483646LL;
                    v36 = v12;
                    v15 = 4096LL;
                    v37 = 4096LL;
                    v16 = v44;
                    v31 = v44;
                    v17 = 0LL;
                    v32 = 0LL;
                    while ( v15 )
                    {
                      if ( !v14 || !*v12 )
                        goto LABEL_27;
                      *v16++ = *v12;
                      v31 = v16;
                      v36 = ++v12;
                      v37 = --v15;
                      v38 = --v14;
                      v32 = ++v17;
                    }
                    v31 = --v16;
                    v32 = v17 - 1;
LABEL_27:
                    *v16 = 0;
                  }
                  if ( RtlInitUnicodeStringEx(&v34, v44) >= 0 )
                    RtlSetEnvironmentVariable(a4, &v41, &v34);
                }
                else
                {
                  RtlSetEnvironmentVariable(a4, &v41, 0LL);
                }
              }
            }
          }
          if ( v8 )
          {
            HeapFree(*(HANDLE *)(a1 + 8), 0, v8);
            v8 = 0LL;
            v29 = 0LL;
          }
        }
        v35 = ++v9;
        v12 = v7;
        v33 = v7;
        v26 = 0x2000;
        v23 = 260;
      }
      v10 = v27;
    }
    else
    {
      v10 = 14;
      v27 = 14;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 57LL, &unk_14008B1C8);
      }
    }
  }
  if ( v7 )
    HeapFree(*(HANDLE *)(a1 + 8), 0, v7);
  if ( v28 )
    RegCloseKey(v28);
  return v10;
}
