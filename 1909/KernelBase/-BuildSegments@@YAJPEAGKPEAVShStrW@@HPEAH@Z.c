/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180039CC0
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180037B08 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180023618 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002509C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029A08 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038E64 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x18003A150 (lstrlenW.c)
 */

__int64 __fastcall BuildSegments(LPCWSTR lpString, unsigned int a2, char **this, int a4, int *a5)
{
  const WCHAR *v8; // r14
  unsigned int v9; // ebx
  unsigned int v10; // r12d
  __int64 result; // rax
  unsigned __int16 *v12; // rax
  char *v13; // rcx
  __int64 v14; // rax
  unsigned int v16; // edx
  unsigned __int64 v17; // rcx
  int v18; // ebp
  unsigned int v19; // edi
  __int64 v20; // r10
  __int64 v21; // rcx
  char *v22; // rax
  __int64 v23; // r9
  char *v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  signed __int64 v27; // r9
  __int64 v28; // rbx
  unsigned int v29; // eax
  void *v30; // rcx
  unsigned __int64 v31; // rdi
  unsigned int v32; // esi
  unsigned int v33; // eax
  __int64 v34; // r10
  __int64 v35; // rcx
  char *v36; // rax
  __int64 v37; // r9
  char *v38; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  signed __int64 v41; // r9
  __int16 v42; // cx
  int v43; // eax
  const WCHAR *v44; // rbx
  WCHAR v45; // ax
  int v46; // ecx
  __int16 v47; // ax
  unsigned __int16 *v48; // rbx
  unsigned __int16 *v49; // rbx
  unsigned __int16 *LiveSegment; // rax
  unsigned __int16 *v51; // [rsp+20h] [rbp-58h] BYREF
  int *v52; // [rsp+28h] [rbp-50h]
  unsigned int v53[18]; // [rsp+30h] [rbp-48h] BYREF

  v52 = a5;
  v53[0] = 0;
  v8 = lpString;
  *a5 = 0;
  v9 = 1;
  v10 = 0;
  if ( lpString && a2 )
  {
    if ( *lpString == 8 )
    {
      LiveSegment = NextLiveSegment(lpString, v53, a2);
      v10 = v53[0];
      v8 = LiveSegment;
    }
  }
  else
  {
    v8 = 0LL;
  }
  if ( !a4 )
  {
    if ( !v8 )
      return v9;
    result = ShStrW::Append((ShStrW *)this, v8, 0xFFFFFFFF);
    v9 = result;
    if ( (int)result < 0 )
      return result;
    v12 = NextLiveSegment(v8, v53, a2);
    v10 = v53[0];
    v8 = v12;
  }
  if ( !v8 )
    return v9;
  do
  {
    v13 = this[17];
    LOWORD(v53[0]) = 47;
    v14 = -1LL;
    while ( *(_WORD *)&v13[2 * v14++ + 2] != 0 )
      ;
    v16 = *((_DWORD *)this + 36);
    v17 = (unsigned int)(v14 + 2);
    v18 = 0;
    v19 = v16;
    if ( (unsigned int)v17 > v16 )
    {
      do
        v19 *= 4;
      while ( (unsigned int)v17 > v19 );
      if ( v19 != v16 )
      {
        v51 = 0LL;
        if ( is_mul_ok(v19, 2uLL) )
        {
          v18 = CTLocalAllocPolicy::Alloc((void *)v17, (v19 * (unsigned __int128)2uLL) >> 64, 2LL * v19, (void **)&v51);
          if ( v18 >= 0 )
          {
            v49 = v51;
            v18 = StringCchCopyW((char *)v51, v19, this[17]);
            ShStrW::Reset((ShStrW *)this);
            *((_DWORD *)this + 36) = v19;
            this[17] = (char *)v49;
          }
        }
        else
        {
          v18 = -2147024362;
        }
      }
    }
    if ( v18 < 0 )
    {
LABEL_93:
      v43 = 1;
      goto LABEL_54;
    }
    v20 = *((unsigned int *)this + 36);
    v18 = 0;
    if ( (unsigned __int64)(v20 - 1) > 0x7FFFFFFE )
      v18 = -2147024809;
    if ( v18 < 0 )
      goto LABEL_86;
    v21 = *((unsigned int *)this + 36);
    v22 = this[17];
    v18 = 0;
    if ( !*((_DWORD *)this + 36) )
      goto LABEL_85;
    while ( *(_WORD *)v22 )
    {
      v22 += 2;
      if ( !--v21 )
        goto LABEL_85;
    }
    if ( !v21 )
    {
LABEL_85:
      v18 = -2147024809;
LABEL_86:
      v23 = 0LL;
      goto LABEL_23;
    }
    v23 = v20 - v21;
LABEL_23:
    if ( v18 < 0 )
      goto LABEL_93;
    v24 = &this[17][2 * v23];
    v18 = 0;
    v25 = v20 - v23;
    if ( v20 == v23 )
      goto LABEL_87;
    v26 = 1LL;
    v27 = (char *)v53 - v24;
    while ( v26 )
    {
      v47 = *(_WORD *)&v24[v27];
      if ( !v47 )
        break;
      *(_WORD *)v24 = v47;
      --v26;
      v24 += 2;
      if ( !--v25 )
        goto LABEL_87;
    }
    if ( !v25 )
    {
LABEL_87:
      v24 -= 2;
      v18 = -2147024774;
    }
    *(_WORD *)v24 = 0;
    if ( v18 < 0 || !*v8 )
      goto LABEL_93;
    v28 = -1LL;
    do
      ++v28;
    while ( *(_WORD *)&this[17][2 * v28] );
    v29 = lstrlenW(v8);
    v30 = (void *)*((unsigned int *)this + 36);
    v18 = 0;
    v31 = v29;
    v32 = (unsigned int)v30;
    v33 = v28 + v29 + 1;
    if ( v33 > (unsigned int)v30 )
    {
      do
        v32 *= 4;
      while ( v33 > v32 );
      if ( v32 != (_DWORD)v30 )
      {
        v51 = 0LL;
        if ( is_mul_ok(v32, 2uLL) )
        {
          v18 = CTLocalAllocPolicy::Alloc(v30, (v32 * (unsigned __int128)2uLL) >> 64, 2LL * v32, (void **)&v51);
          if ( v18 >= 0 )
          {
            v48 = v51;
            v18 = StringCchCopyW((char *)v51, v32, this[17]);
            ShStrW::Reset((ShStrW *)this);
            *((_DWORD *)this + 36) = v32;
            this[17] = (char *)v48;
          }
        }
        else
        {
          v18 = -2147024362;
        }
      }
    }
    if ( v18 >= 0 )
    {
      v34 = *((unsigned int *)this + 36);
      v18 = 0;
      if ( (unsigned __int64)(v34 - 1) > 0x7FFFFFFE )
        v18 = -2147024809;
      if ( v18 >= 0 )
      {
        v35 = *((unsigned int *)this + 36);
        v36 = this[17];
        v18 = 0;
        if ( *((_DWORD *)this + 36) )
        {
          while ( *(_WORD *)v36 )
          {
            v36 += 2;
            if ( !--v35 )
              goto LABEL_89;
          }
          if ( v35 )
          {
            v37 = v34 - v35;
            goto LABEL_43;
          }
        }
LABEL_89:
        v18 = -2147024809;
      }
      v37 = 0LL;
LABEL_43:
      if ( v18 >= 0 )
      {
        if ( v31 > 0x7FFFFFFE )
        {
          v18 = -2147024809;
        }
        else
        {
          v38 = &this[17][2 * v37];
          v18 = 0;
          v39 = v34 - v37;
          if ( v34 == v37 )
            goto LABEL_92;
          v40 = v31;
          v41 = (char *)v8 - v38;
          while ( v40 )
          {
            v42 = *(_WORD *)&v38[v41];
            if ( !v42 )
              break;
            *(_WORD *)v38 = v42;
            --v40;
            v38 += 2;
            if ( !--v39 )
              goto LABEL_92;
          }
          if ( !v39 )
          {
LABEL_92:
            v38 -= 2;
            v18 = -2147024774;
          }
          *(_WORD *)v38 = 0;
        }
      }
    }
    v43 = 0;
LABEL_54:
    *v52 = v43;
    if ( v18 < 0 )
      break;
    v44 = v8;
    if ( v8 )
    {
      v45 = *v8;
      while ( 1 )
      {
        v46 = 0;
        if ( v45 != 8 )
          goto LABEL_58;
        do
        {
          ++v44;
          ++v46;
        }
        while ( *v44 == 8 );
        if ( !v46 )
LABEL_58:
          v46 = 1;
        if ( v46 + v10 >= a2 )
          break;
        v10 += v46;
        v44 += lstrlenW(v44) + 1;
        if ( v44 )
        {
          v45 = *v44;
          if ( *v44 == 8 )
            continue;
        }
        goto LABEL_62;
      }
      v44 = 0LL;
    }
LABEL_62:
    v8 = v44;
  }
  while ( v44 );
  return (unsigned int)v18;
}
