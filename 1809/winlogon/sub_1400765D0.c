/*
 * XREFs of sub_1400765D0 @ 0x1400765D0
 * Callers:
 *     sub_1400764E8 @ 0x1400764E8 (sub_1400764E8.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140076C50 @ 0x140076C50 (sub_140076C50.c)
 *     sub_140076CB0 @ 0x140076CB0 (sub_140076CB0.c)
 */

int __fastcall sub_1400765D0(LPCWSTR lpwstrFilename, __int64 a2)
{
  void *v4; // rbx
  void *v5; // rax
  DWORD v6; // edi
  HANDLE ProcessHeap; // rax
  unsigned __int16 v8; // r8
  unsigned __int16 v9; // r9
  __int64 i; // rcx
  HANDLE v11; // rax
  LPVOID lpData; // [rsp+20h] [rbp-D8h]
  unsigned int puLen; // [rsp+38h] [rbp-C0h] BYREF
  DWORD dwHandle[3]; // [rsp+3Ch] [rbp-BCh] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B0h] BYREF
  LPVOID v17; // [rsp+50h] [rbp-A8h] BYREF
  void *v18; // [rsp+58h] [rbp-A0h]
  WCHAR SubBlock[56]; // [rsp+60h] [rbp-98h] BYREF

  dwHandle[0] = 0;
  v4 = 0LL;
  v18 = 0LL;
  lpBuffer = 0LL;
  puLen = 0;
  memset(SubBlock, 0, 0x64uLL);
  v17 = 0LL;
  LODWORD(v5) = GetFileVersionInfoSizeExW(1u, lpwstrFilename, dwHandle);
  v6 = (unsigned int)v5;
  if ( (_DWORD)v5 )
  {
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, v6);
    v4 = v5;
    v18 = v5;
    if ( v5 )
    {
      LODWORD(v5) = GetFileVersionInfoExW(1u, lpwstrFilename, dwHandle[0], v6, v5);
      if ( (_DWORD)v5 )
      {
        LODWORD(v5) = VerQueryValueW(v4, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen);
        if ( (_DWORD)v5 )
        {
          v8 = *(_WORD *)lpBuffer;
          v9 = *((_WORD *)lpBuffer + 1);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            dwHandle[1] = i;
            if ( (unsigned int)i >= puLen >> 2 )
              break;
            if ( (*((_WORD *)lpBuffer + 2 * i) & 0x3FF) == 9 )
            {
              v8 = *((_WORD *)lpBuffer + 2 * i);
              v9 = *((_WORD *)lpBuffer + 2 * i + 1);
            }
          }
          LODWORD(lpData) = v9;
          LODWORD(v5) = sub_140076C50(SubBlock, 100LL, L"\\StringFileInfo\\%04x%04x\\CompanyName", v8, lpData);
          if ( (int)v5 >= 0 )
          {
            LODWORD(v5) = VerQueryValueW(v4, SubBlock, &v17, &puLen);
            if ( (_DWORD)v5 )
              LODWORD(v5) = sub_140076CB0(a2, 260LL, v17);
          }
        }
      }
    }
  }
  if ( v4 )
  {
    v11 = GetProcessHeap();
    LODWORD(v5) = HeapFree(v11, 0, v4);
  }
  return (int)v5;
}
