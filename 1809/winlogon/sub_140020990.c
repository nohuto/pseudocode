/*
 * XREFs of sub_140020990 @ 0x140020990
 * Callers:
 *     sub_14001F2B0 @ 0x14001F2B0 (sub_14001F2B0.c)
 * Callees:
 *     sub_1400097FC @ 0x1400097FC (sub_1400097FC.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_1400666F0 @ 0x1400666F0 (sub_1400666F0.c)
 *     sub_14006FCE4 @ 0x14006FCE4 (sub_14006FCE4.c)
 */

int __fastcall sub_140020990(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rsi
  int v6; // r14d
  WCHAR *v7; // r15
  SC_HANDLE v8; // rax
  SC_HANDLE v9; // rax
  DWORD v10; // ebx
  HANDLE ProcessHeap; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rcx
  WCHAR *v14; // r8
  __int64 v15; // r10
  char LastError; // al
  int v17; // edx
  SC_HANDLE v18; // rcx
  HANDLE v19; // rax
  DWORD v21; // [rsp+28h] [rbp-60h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  DWORD pcbBytesNeeded; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+20h]

  v2 = (__int64)&retaddr;
  v5 = 0LL;
  v24 = 0LL;
  v6 = 0;
  v7 = (WCHAR *)(a2 + 34);
  if ( !*(_WORD *)(a2 + 34) )
  {
    if ( wcsicmp(*(const wchar_t **)(a2 + 576), L"System-LSM") )
    {
      v8 = *(SC_HANDLE *)(a2 + 584);
      if ( !v8 )
      {
        v9 = *(SC_HANDLE *)(a1 + 32);
        if ( !v9 )
        {
          v9 = OpenSCManagerW(0LL, 0LL, 1u);
          *(_QWORD *)(a1 + 32) = v9;
          if ( !v9 )
          {
            LODWORD(v2) = (_DWORD)off_1400A5178;
            if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
              || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
              || *((_BYTE *)off_1400A5178 + 25) < 2u )
            {
              goto LABEL_33;
            }
            LastError = GetLastError();
            v17 = 72;
            goto LABEL_32;
          }
        }
        v8 = OpenServiceW(v9, *(LPCWSTR *)(a2 + 576), 5u);
        *(_QWORD *)(a2 + 584) = v8;
        if ( !v8 )
        {
          LODWORD(v2) = (_DWORD)off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_33;
          }
          LastError = GetLastError();
          v17 = 73;
          goto LABEL_32;
        }
      }
      QueryServiceConfigW(v8, 0LL, 0, &pcbBytesNeeded);
      if ( GetLastError() != 122 )
      {
        LODWORD(v2) = (_DWORD)off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_33;
        }
        LastError = GetLastError();
        v17 = 74;
        goto LABEL_32;
      }
      v10 = pcbBytesNeeded;
      ProcessHeap = GetProcessHeap();
      v2 = (__int64)HeapAlloc(ProcessHeap, 8u, v10);
      v5 = (_QWORD *)v2;
      v24 = v2;
      if ( v2 )
      {
        if ( !QueryServiceConfigW(
                *(SC_HANDLE *)(a2 + 584),
                (LPQUERY_SERVICE_CONFIGW)v2,
                pcbBytesNeeded,
                &pcbBytesNeeded) )
        {
          LODWORD(v2) = (_DWORD)off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_33;
          }
          LastError = GetLastError();
          v17 = 75;
LABEL_32:
          LODWORD(v2) = sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), v17, (unsigned int)&unk_14008B728, a2, LastError);
LABEL_33:
          v6 = 1;
          goto LABEL_49;
        }
        v12 = (WCHAR *)v5[7];
        v13 = 2147483646LL;
        v2 = 257LL;
        v14 = v7;
        v15 = 0LL;
        while ( v2 )
        {
          if ( !v13 || !*v12 )
            goto LABEL_14;
          *v14++ = *v12++;
          --v2;
          --v13;
          ++v15;
        }
        --v14;
LABEL_14:
        *v14 = 0;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          LODWORD(v2) = sub_1400666F0(*((_QWORD *)off_1400A5178 + 2), 76, (unsigned int)&unk_14008B728, a2, (__int64)v7);
        }
      }
      else
      {
        v6 = 1;
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_1400666F0(*((_QWORD *)off_1400A5178 + 2), 70, (unsigned int)&unk_14008B728, a2, *(_QWORD *)(a2 + 576));
      }
      LODWORD(v2) = LoadStringW(0LL, 0x771u, v7, 257);
      if ( !(_DWORD)v2 )
      {
        v6 = 1;
        LODWORD(v2) = (_DWORD)off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v21 = GetLastError();
          LODWORD(v2) = sub_14006FCE4(
                          *((_QWORD *)off_1400A5178 + 2),
                          71,
                          (unsigned int)&unk_14008B728,
                          a2,
                          *(_QWORD *)(a2 + 576),
                          v21,
                          1);
        }
      }
    }
  }
LABEL_49:
  if ( v5 )
  {
    v19 = GetProcessHeap();
    LODWORD(v2) = HeapFree(v19, 0, v5);
  }
  v18 = *(SC_HANDLE *)(a2 + 584);
  if ( v18 )
  {
    LODWORD(v2) = CloseServiceHandle(v18);
    *(_QWORD *)(a2 + 584) = 0LL;
  }
  if ( v6 )
  {
    LODWORD(v2) = sub_14002B870(a2 + 34, 257LL, a2);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      LODWORD(v2) = sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 77LL, &unk_14008B728, a2);
    }
  }
  return v2;
}
