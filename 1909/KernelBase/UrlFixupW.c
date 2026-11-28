/*
 * XREFs of UrlFixupW @ 0x1800C0CF0
 * Callers:
 *     <none>
 * Callees:
 *     GetProcessHeap @ 0x18000C020 (GetProcessHeap.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180025290 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 *     StrCmpW @ 0x18003C0E0 (StrCmpW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18008A460 (__report_rangecheckfailure.c)
 *     __chkstk_1 @ 0x180091613 (__chkstk_1.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800BF404 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 */

HRESULT __stdcall UrlFixupW(PCWSTR pcszUrl, PWSTR pszTranslatedUrl, DWORD cchMax)
{
  PVOID v5; // r15
  char *SchemeW; // rsi
  unsigned int v7; // r13d
  unsigned int v8; // edx
  WCHAR *v9; // r8
  __int64 v10; // r9
  WCHAR v11; // cx
  unsigned __int16 *v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // edi
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rax
  HRESULT v17; // ebp
  unsigned int v18; // ebx
  wchar_t **v19; // r14
  PCWSTR *v20; // rdi
  WCHAR v21; // bp
  unsigned int v22; // ecx
  int v23; // r11d
  char *v24; // r10
  char *v25; // r9
  unsigned int v26; // r8d
  unsigned int v27; // r12d
  int v28; // ebx
  unsigned int v29; // r10d
  int v30; // r13d
  int v31; // edi
  WCHAR v32; // dx
  HANDLE v33; // rax
  unsigned int v35; // [rsp+40h] [rbp-10B8h] BYREF
  int v36; // [rsp+44h] [rbp-10B4h]
  int v37; // [rsp+48h] [rbp-10B0h]
  unsigned int v38; // [rsp+4Ch] [rbp-10ACh]
  int v39; // [rsp+50h] [rbp-10A8h]
  HRESULT v40; // [rsp+54h] [rbp-10A4h]
  char *v41; // [rsp+58h] [rbp-10A0h]
  PVOID P; // [rsp+60h] [rbp-1098h]
  unsigned __int16 *v43; // [rsp+68h] [rbp-1090h]
  WCHAR psz1[32]; // [rsp+70h] [rbp-1088h] BYREF
  unsigned __int16 v45; // [rsp+B0h] [rbp-1048h] BYREF

  v43 = pszTranslatedUrl;
  v39 = cchMax;
  v40 = 0;
  P = 0LL;
  v35 = 0;
  v5 = 0LL;
  SchemeW = (char *)FindSchemeW((unsigned __int16 *)pcszUrl, &v35, 1);
  if ( SchemeW )
  {
    v7 = v35;
    if ( v35 <= 0x1F )
    {
      v8 = 0;
      if ( v35 )
      {
        v9 = psz1;
        v8 = v35;
        v10 = v35;
        do
        {
          v11 = *(_WORD *)SchemeW + 32;
          if ( (unsigned __int16)(*(_WORD *)SchemeW - 65) > 0x19u )
            v11 = *(_WORD *)SchemeW;
          SchemeW += 2;
          *v9++ = v11;
          --v10;
        }
        while ( v10 );
      }
      if ( 2 * (unsigned __int64)v8 >= 0x40 )
        _report_rangecheckfailure();
      psz1[v8] = 0;
      if ( pcszUrl == pszTranslatedUrl )
      {
        v12 = &v45;
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)&SchemeW[2 * v13] );
        v14 = v13 + 1;
        if ( (unsigned int)v13 >= 0x800 )
        {
          ProcessHeap = GetProcessHeap();
          Heap = RtlAllocateHeap(ProcessHeap, 0, 2LL * v14);
          P = Heap;
          v5 = Heap;
          if ( !Heap )
            return -2147024882;
          v12 = (unsigned __int16 *)Heap;
        }
        StringCchCopyW((char *)v12, v14, SchemeW);
        SchemeW = (char *)v12;
      }
      v18 = 0;
      v19 = &off_18015C040;
      v20 = (PCWSTR *)&off_18015C040;
      do
      {
        if ( !StrCmpW(psz1, *v20) )
          goto LABEL_52;
        ++v18;
        v20 += 3;
      }
      while ( v18 < 0x18 );
      if ( !RegGetValueW(HKEY_CLASSES_ROOT, psz1, L"URL Protocol", 0xFFFFu, 0LL, 0LL, 0LL) )
      {
LABEL_52:
        ColonSlashSlashW((char *)psz1, (const unsigned __int16 *)SchemeW, (char *)pszTranslatedUrl, v39);
        v17 = 0;
        goto LABEL_53;
      }
      v21 = psz1[0];
      v22 = 0;
      v37 = 0;
      v38 = 0;
      v23 = 0;
      v24 = 0LL;
      v41 = 0LL;
      do
      {
        if ( ((_BYTE)v19[2] & 0x10) == 0 )
        {
          v25 = (char *)*v19;
          v26 = 0;
          v27 = *((_DWORD *)v19 + 3);
          v28 = 0;
          v36 = 0;
          if ( v21 == *(_WORD *)v25 )
          {
            v26 = 150;
          }
          else if ( v21 == *((_WORD *)v25 + 1) )
          {
            v26 = 80;
            v36 = 1;
          }
          v29 = 1;
          if ( v27 > 1 )
          {
            v30 = v36;
            do
            {
              v31 = v28;
              v32 = psz1[v29];
              if ( !v32 )
                break;
              if ( v32 == *(_WORD *)&v25[2 * v29] )
              {
                v26 += 100;
              }
              else if ( v32 == *(_WORD *)&v25[2 * v29 - 2] )
              {
                if ( !v28 )
                  v28 = 1;
                v26 += v31 != 0 ? 100 : 80;
              }
              else if ( v32 == *(_WORD *)&v25[2 * v29 + 2] )
              {
                v26 += 80;
                if ( v30 )
                  v26 += 20;
                else
                  v30 = 1;
              }
              ++v29;
            }
            while ( v29 < v28 + v27 );
            v7 = v35;
            v22 = v38;
            v23 = v37;
            v21 = psz1[0];
          }
          if ( v7 > v27 )
            v27 = v7;
          if ( (int)(v26 / v27) <= v23 )
          {
            v24 = v41;
          }
          else
          {
            v37 = v26 / v27;
            v23 = v26 / v27;
            v41 = v25;
            v24 = v25;
            if ( (int)(v26 / v27) >= 100 )
              break;
          }
        }
        ++v22;
        v19 += 3;
        v38 = v22;
      }
      while ( v22 < 0x18 );
      v17 = v40;
      v5 = P;
      if ( v23 < 60 )
        v17 = 1;
      else
        ColonSlashSlashW(v24, (const unsigned __int16 *)SchemeW, (char *)v43, v39);
LABEL_53:
      if ( v5 )
      {
        v33 = GetProcessHeap();
        RtlFreeHeap(v33, 0, v5);
      }
      return v17;
    }
  }
  return 1;
}
