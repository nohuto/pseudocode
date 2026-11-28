/*
 * XREFs of UrlFixupW @ 0x1800C8830
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpW @ 0x180021EB0 (StrCmpW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegGetValueW @ 0x18002E350 (RegGetValueW.c)
 *     GetProcessHeap @ 0x1800455E0 (GetProcessHeap.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18004C5FC (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18008E870 (__report_rangecheckfailure.c)
 *     __chkstk_1 @ 0x180092453 (__chkstk_1.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800C7024 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 */

HRESULT __stdcall UrlFixupW(PCWSTR pcszUrl, PWSTR pszTranslatedUrl, DWORD cchMax)
{
  PVOID v5; // r15
  char *SchemeW; // rsi
  unsigned int v7; // r13d
  unsigned __int64 v8; // rdx
  WCHAR *v9; // r8
  __int64 v10; // r9
  WCHAR v11; // cx
  unsigned __int64 v12; // rdx
  unsigned __int16 *v13; // rbx
  __int64 v14; // rax
  unsigned int v15; // edi
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rax
  HRESULT v18; // ebp
  unsigned int v19; // ebx
  wchar_t **v20; // r14
  PCWSTR *v21; // rdi
  WCHAR v22; // bp
  unsigned int v23; // ecx
  int v24; // r11d
  char *v25; // r10
  char *v26; // r9
  unsigned int v27; // r8d
  unsigned int v28; // r12d
  int v29; // ebx
  unsigned int v30; // r10d
  int v31; // r13d
  int v32; // edi
  WCHAR v33; // dx
  HANDLE v34; // rax
  unsigned int v36; // [rsp+40h] [rbp-10B8h] BYREF
  int v37; // [rsp+44h] [rbp-10B4h]
  int v38; // [rsp+48h] [rbp-10B0h]
  unsigned int v39; // [rsp+4Ch] [rbp-10ACh]
  int v40; // [rsp+50h] [rbp-10A8h]
  HRESULT v41; // [rsp+54h] [rbp-10A4h]
  char *v42; // [rsp+58h] [rbp-10A0h]
  PVOID P; // [rsp+60h] [rbp-1098h]
  unsigned __int16 *v44; // [rsp+68h] [rbp-1090h]
  WCHAR psz1[32]; // [rsp+70h] [rbp-1088h] BYREF
  unsigned __int16 v46; // [rsp+B0h] [rbp-1048h] BYREF

  v44 = pszTranslatedUrl;
  v40 = cchMax;
  v41 = 0;
  P = 0LL;
  v36 = 0;
  v5 = 0LL;
  SchemeW = (char *)FindSchemeW((unsigned __int16 *)pcszUrl, &v36, 1);
  if ( SchemeW )
  {
    v7 = v36;
    if ( v36 <= 0x1F )
    {
      v8 = 0LL;
      if ( v36 )
      {
        v9 = psz1;
        v8 = v36;
        v10 = v36;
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
      v12 = v8;
      if ( v12 >= 32 )
        _report_rangecheckfailure();
      psz1[v12] = 0;
      if ( pcszUrl == pszTranslatedUrl )
      {
        v13 = &v46;
        v14 = -1LL;
        do
          ++v14;
        while ( *(_WORD *)&SchemeW[2 * v14] );
        v15 = v14 + 1;
        if ( (unsigned int)v14 >= 0x800 )
        {
          ProcessHeap = GetProcessHeap();
          Heap = RtlAllocateHeap(ProcessHeap, 0, 2LL * v15);
          P = Heap;
          v5 = Heap;
          if ( !Heap )
            return -2147024882;
          v13 = (unsigned __int16 *)Heap;
        }
        StringCchCopyW((char *)v13, v15, SchemeW);
        SchemeW = (char *)v13;
      }
      v19 = 0;
      v20 = &off_18016EBE0;
      v21 = (PCWSTR *)&off_18016EBE0;
      do
      {
        if ( !StrCmpW(psz1, *v21) )
          goto LABEL_52;
        ++v19;
        v21 += 3;
      }
      while ( v19 < 0x18 );
      if ( !RegGetValueW(HKEY_CLASSES_ROOT, psz1, L"URL Protocol", 0xFFFFu, 0LL, 0LL, 0LL) )
      {
LABEL_52:
        ColonSlashSlashW((char *)psz1, (const unsigned __int16 *)SchemeW, (char *)pszTranslatedUrl, v40);
        v18 = 0;
        goto LABEL_53;
      }
      v22 = psz1[0];
      v23 = 0;
      v38 = 0;
      v39 = 0;
      v24 = 0;
      v25 = 0LL;
      v42 = 0LL;
      do
      {
        if ( ((_BYTE)v20[2] & 0x10) == 0 )
        {
          v26 = (char *)*v20;
          v27 = 0;
          v28 = *((_DWORD *)v20 + 3);
          v29 = 0;
          v37 = 0;
          if ( v22 == *(_WORD *)v26 )
          {
            v27 = 150;
          }
          else if ( v22 == *((_WORD *)v26 + 1) )
          {
            v27 = 80;
            v37 = 1;
          }
          v30 = 1;
          if ( v28 > 1 )
          {
            v31 = v37;
            do
            {
              v32 = v29;
              v33 = psz1[v30];
              if ( !v33 )
                break;
              if ( v33 == *(_WORD *)&v26[2 * v30] )
              {
                v27 += 100;
              }
              else if ( v33 == *(_WORD *)&v26[2 * v30 - 2] )
              {
                if ( !v29 )
                  v29 = 1;
                v27 += v32 != 0 ? 100 : 80;
              }
              else if ( v33 == *(_WORD *)&v26[2 * v30 + 2] )
              {
                v27 += 80;
                if ( v31 )
                  v27 += 20;
                else
                  v31 = 1;
              }
              ++v30;
            }
            while ( v30 < v29 + v28 );
            v7 = v36;
            v23 = v39;
            v24 = v38;
            v22 = psz1[0];
          }
          if ( v7 > v28 )
            v28 = v7;
          if ( (int)(v27 / v28) <= v24 )
          {
            v25 = v42;
          }
          else
          {
            v38 = v27 / v28;
            v24 = v27 / v28;
            v42 = v26;
            v25 = v26;
            if ( (int)(v27 / v28) >= 100 )
              break;
          }
        }
        ++v23;
        v20 += 3;
        v39 = v23;
      }
      while ( v23 < 0x18 );
      v18 = v41;
      v5 = P;
      if ( v24 < 60 )
        v18 = 1;
      else
        ColonSlashSlashW(v25, (const unsigned __int16 *)SchemeW, (char *)v44, v40);
LABEL_53:
      if ( v5 )
      {
        v34 = GetProcessHeap();
        RtlFreeHeap(v34, 0, v5);
      }
      return v18;
    }
  }
  return 1;
}
