/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x180039BE0
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 *     sub_1800071F4 @ 0x1800071F4 (sub_1800071F4.c)
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     sub_180036394 @ 0x180036394 (sub_180036394.c)
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1800F3748 @ 0x1800F3748 (sub_1800F3748.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     sub_1801042E0 @ 0x1801042E0 (sub_1801042E0.c)
 *     sub_1801F4460 @ 0x1801F4460 (sub_1801F4460.c)
 *     sub_1801F4B20 @ 0x1801F4B20 (sub_1801F4B20.c)
 *     sub_1801F5294 @ 0x1801F5294 (sub_1801F5294.c)
 *     sub_18022BDF8 @ 0x18022BDF8 (sub_18022BDF8.c)
 *     sub_180246BE4 @ 0x180246BE4 (sub_180246BE4.c)
 *     sub_18024E23C @ 0x18024E23C (sub_18024E23C.c)
 *     Shell_GetCachedImageIndex @ 0x180268750 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x180268760 (Shell_GetCachedImageIndexA.c)
 *     sub_180296040 @ 0x180296040 (sub_180296040.c)
 *     sub_1802ACDB0 @ 0x1802ACDB0 (sub_1802ACDB0.c)
 *     sub_1802B2F40 @ 0x1802B2F40 (sub_1802B2F40.c)
 *     SHGetIconOverlayIndexW @ 0x1802B6300 (SHGetIconOverlayIndexW.c)
 *     sub_1802EFEB4 @ 0x1802EFEB4 (sub_1802EFEB4.c)
 *     sub_180348380 @ 0x180348380 (sub_180348380.c)
 *     sub_1803B047C @ 0x1803B047C (sub_1803B047C.c)
 *     sub_1803C6C88 @ 0x1803C6C88 (sub_1803C6C88.c)
 *     sub_18041E3F4 @ 0x18041E3F4 (sub_18041E3F4.c)
 *     sub_1804306BC @ 0x1804306BC (sub_1804306BC.c)
 *     sub_180468660 @ 0x180468660 (sub_180468660.c)
 *     sub_1804A7CD8 @ 0x1804A7CD8 (sub_1804A7CD8.c)
 *     sub_1804C901C @ 0x1804C901C (sub_1804C901C.c)
 *     sub_1804F1A0C @ 0x1804F1A0C (sub_1804F1A0C.c)
 *     sub_1804F1D5C @ 0x1804F1D5C (sub_1804F1D5C.c)
 *     sub_18053E520 @ 0x18053E520 (sub_18053E520.c)
 *     sub_18054DE40 @ 0x18054DE40 (sub_18054DE40.c)
 * Callees:
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     sub_1800364E0 @ 0x1800364E0 (sub_1800364E0.c)
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_18008F760 @ 0x18008F760 (sub_18008F760.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A5800 @ 0x1800A5800 (sub_1800A5800.c)
 *     sub_1800A8E64 @ 0x1800A8E64 (sub_1800A8E64.c)
 *     sub_1800B7F74 @ 0x1800B7F74 (sub_1800B7F74.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     sub_18026DFC8 @ 0x18026DFC8 (sub_18026DFC8.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  UINT v3; // esi
  __int64 v4; // r14
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax
  int v8; // r13d
  void *v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rbx
  unsigned int v12; // r15d
  __int64 v13; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  __int64 v17; // r8
  void *v18; // rdx
  int v19; // ecx
  int v20; // r15d
  int v21; // r15d
  int *v22; // rcx
  int v23; // esi
  int v24; // edi
  __int64 v25; // rax
  __int64 v26; // rbx
  char v27; // al
  _RTL_CRITICAL_SECTION *v28; // rax
  __int64 v29; // rcx
  _RTL_CRITICAL_SECTION *v31; // rax
  __int64 v32; // rcx
  _RTL_CRITICAL_SECTION *v33; // rax
  _DWORD *v34; // rbx
  _DWORD *v35; // rbx
  int v37; // eax
  _DWORD *v38; // rbx
  unsigned int v39; // [rsp+30h] [rbp-D0h] BYREF
  UINT v40; // [rsp+34h] [rbp-CCh]
  _QWORD v41[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v42; // [rsp+50h] [rbp-B0h]
  int v43; // [rsp+54h] [rbp-ACh]
  UINT v44; // [rsp+58h] [rbp-A8h]
  __int128 v45; // [rsp+5Ch] [rbp-A4h]
  int v46; // [rsp+6Ch] [rbp-94h]
  void *Buf1[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+80h] [rbp-80h]
  _BYTE v49[24]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR DestStr[264]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = uIconFlags;
  v40 = uIconFlags;
  v4 = iIconIndex;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v34 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v34 )
    {
      sub_1800CD1AC(1LL);
      if ( !(unsigned int)sub_180035F10() )
        return -1;
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  EnterCriticalSection(v7);
  v8 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v35 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v35 == GetCurrentThreadId()) )
  {
    v11 = qword_1806D71A8;
    if ( qword_1806D71A8 )
    {
      v12 = v4;
      v39 = v4;
      if ( (qword_1806DA480 & 0x1000000) != 0 )
        sub_1800C9170(v9, &unk_1806038D8, v10, 1LL, v49);
      v13 = v11[7];
      FileNameW = PathFindFileNameW(pszIconPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v15 = -1LL;
        while ( pszIconPath[++v15] != 0 )
          ;
        if ( LCMapStringW(0x400u, 0x100u, pszIconPath, v15 + 1, DestStr, 260) )
          v18 = (void *)sub_18008F760(v13, DestStr);
        else
          v18 = 0LL;
      }
      else
      {
        v18 = (void *)sub_18008F760(v13, L"shell32.dll");
      }
      Buf1[0] = v18;
      if ( (v3 & 8) == 0 || (v3 & 0x20) != 0 )
      {
        v19 = 0;
        if ( (v3 & 1) != 0 )
          v19 = 16;
        if ( (v3 & 0x200) != 0 )
          v19 |= 0x20u;
        v20 = v19 | 0x40;
        if ( (v3 & 0x400) == 0 )
          v20 = v19;
        if ( (v3 & 0x28) == 0 )
          v20 |= 0x80u;
        if ( (v3 & 0x800) != 0 )
          v20 |= 0x100u;
        if ( (v3 & 0x2000) != 0 )
          v20 |= 0x400u;
        if ( (v3 & 0x1000) != 0 )
          v20 |= 0x200u;
        v9 = (void *)v11[8];
        v21 = v20 | 1;
        if ( v18 == v9 )
        {
          if ( (unsigned int)v4 <= 0xB4 && (word_1805FB740[4 * v4 + 3] & 1) != 0 && !word_1805FB740[4 * v4 + 2] )
            v39 = -word_1805FB740[4 * v4];
          Buf1[0] = (void *)(unsigned __int16)v21;
          v12 = v39;
          Buf1[1] = v9;
          v48 = v39;
          sub_1800B7F74(v11, Buf1);
          v8 = sub_1800A5800(v11 + 5, Buf1[1], (unsigned int)v48, LOWORD(Buf1[0]));
        }
        else
        {
          if ( v18 )
          {
            v22 = (int *)v11[5];
            if ( v22 )
              v23 = *v22;
            else
              v23 = 0;
            v24 = 0;
            v25 = sub_1800A0920(v22, 0LL);
            if ( v23 > 0 )
            {
              v26 = v25 + 8;
              do
              {
                if ( *(_DWORD *)(v26 + 8) == (_DWORD)v4 )
                {
                  v9 = (void *)*(unsigned __int16 *)(v26 - 8);
                  if ( (_DWORD)v9 == v21 )
                  {
                    v9 = (void *)(((unsigned __int8)v9 & 3u) - 1);
                    if ( (_DWORD)v9 )
                    {
                      if ( (_DWORD)v9 == 1 )
                      {
                        v37 = sub_18004C818(Buf1[0], 0LL);
                        v9 = (void *)*(unsigned __int16 *)(v26 + 8);
                        if ( v37 == (_DWORD)v9 && !memcmp(Buf1[0], *(const void **)v26, *(unsigned __int16 *)(v26 + 8)) )
                        {
LABEL_38:
                          v8 = v24;
                          break;
                        }
                      }
                    }
                    else if ( *(void **)v26 == Buf1[0] )
                    {
                      goto LABEL_38;
                    }
                  }
                }
                ++v24;
                v26 += 24LL;
              }
              while ( v24 < v23 );
            }
            v3 = v40;
          }
          v12 = v4;
        }
      }
      else
      {
        v8 = sub_1800A8E64(v11 + 3, v18, (unsigned int)v4, v3);
      }
      v27 = BYTE3(qword_1806DA480);
      if ( (qword_1806DA480 & 0x1000000) != 0 )
      {
        sub_1800C9170(v9, &unk_180603968, v17, 1LL, Buf1);
        v27 = BYTE3(qword_1806DA480);
      }
      if ( v8 == -1 && (v27 & 1) != 0 )
        sub_18026DFC8(v9, v18, pszIconPath, v12);
    }
  }
  v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
  LeaveCriticalSection(v28);
  v39 = v8;
  if ( v8 == -1 && ((v3 & 8) == 0 || (v3 & 0x20) != 0) )
  {
    v41[0] = 0LL;
    v45 = 0LL;
    v41[1] = 0LL;
    v43 = 0;
    v46 = 0;
    v41[2] = pszIconPath;
    v42 = v4;
    v44 = v3;
    v31 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v29);
    EnterCriticalSection(v31);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v38 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v38 == GetCurrentThreadId()) )
    {
      if ( qword_1806D71A8 )
      {
        sub_1800364E0(v32, (__int64)v41, (int *)&v39);
        v8 = v39;
      }
    }
    v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v32);
    LeaveCriticalSection(v33);
  }
  return v8;
}
