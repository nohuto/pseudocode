/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180034EA0
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180032914 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180023134 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800305A8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180032A50 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180033B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18003438C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     lstrlenW @ 0x180035300 (lstrlenW.c)
 */

__int64 __fastcall BuildSegments(unsigned __int16 *a1, unsigned int a2, char **a3, int a4, int *a5)
{
  unsigned int v8; // edi
  const WCHAR *LiveSegment; // rax
  unsigned __int16 *v10; // r14
  __int64 result; // rax
  unsigned int v12; // r12d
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
  unsigned __int16 *v50; // [rsp+20h] [rbp-58h] BYREF
  int *v51; // [rsp+28h] [rbp-50h]
  unsigned int v52[4]; // [rsp+30h] [rbp-48h] BYREF

  v51 = a5;
  v52[0] = 0;
  *a5 = 0;
  v8 = 1;
  LiveSegment = FirstLiveSegment(a1, v52, a2);
  v10 = (unsigned __int16 *)LiveSegment;
  if ( !a4 )
  {
    if ( !LiveSegment )
      return v8;
    result = ShStrW::Append((ShStrW *)a3, LiveSegment, 0xFFFFFFFF);
    v8 = result;
    if ( (int)result < 0 )
      return result;
    v10 = NextLiveSegment(v10, v52, a2);
  }
  if ( !v10 )
    return v8;
  v12 = v52[0];
  do
  {
    v13 = a3[17];
    LOWORD(v52[0]) = 47;
    v14 = -1LL;
    while ( *(_WORD *)&v13[2 * v14++ + 2] != 0 )
      ;
    v16 = *((_DWORD *)a3 + 36);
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
        v50 = 0LL;
        if ( is_mul_ok(v19, 2uLL) )
        {
          v18 = CTLocalAllocPolicy::Alloc((void *)v17, (v19 * (unsigned __int128)2uLL) >> 64, 2LL * v19, (void **)&v50);
          if ( v18 >= 0 )
          {
            v49 = v50;
            v18 = StringCchCopyW((char *)v50, v19, a3[17]);
            ShStrW::Reset((ShStrW *)a3);
            *((_DWORD *)a3 + 36) = v19;
            a3[17] = (char *)v49;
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
LABEL_89:
      v43 = 1;
      goto LABEL_51;
    }
    v20 = *((unsigned int *)a3 + 36);
    v18 = 0;
    if ( (unsigned __int64)(v20 - 1) > 0x7FFFFFFE )
      v18 = -2147024809;
    if ( v18 < 0 )
      goto LABEL_82;
    v21 = *((unsigned int *)a3 + 36);
    v22 = a3[17];
    v18 = 0;
    if ( !*((_DWORD *)a3 + 36) )
      goto LABEL_81;
    while ( *(_WORD *)v22 )
    {
      v22 += 2;
      if ( !--v21 )
        goto LABEL_81;
    }
    if ( !v21 )
    {
LABEL_81:
      v18 = -2147024809;
LABEL_82:
      v23 = 0LL;
      goto LABEL_20;
    }
    v23 = v20 - v21;
LABEL_20:
    if ( v18 < 0 )
      goto LABEL_89;
    v24 = &a3[17][2 * v23];
    v18 = 0;
    v25 = v20 - v23;
    if ( v20 == v23 )
      goto LABEL_83;
    v26 = 1LL;
    v27 = (char *)v52 - v24;
    while ( v26 )
    {
      v47 = *(_WORD *)&v24[v27];
      if ( !v47 )
        break;
      *(_WORD *)v24 = v47;
      --v26;
      v24 += 2;
      if ( !--v25 )
        goto LABEL_83;
    }
    if ( !v25 )
    {
LABEL_83:
      v24 -= 2;
      v18 = -2147024774;
    }
    *(_WORD *)v24 = 0;
    if ( v18 < 0 || !*v10 )
      goto LABEL_89;
    v28 = -1LL;
    do
      ++v28;
    while ( *(_WORD *)&a3[17][2 * v28] );
    v29 = lstrlenW(v10);
    v30 = (void *)*((unsigned int *)a3 + 36);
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
        v50 = 0LL;
        if ( is_mul_ok(v32, 2uLL) )
        {
          v18 = CTLocalAllocPolicy::Alloc(v30, (v32 * (unsigned __int128)2uLL) >> 64, 2LL * v32, (void **)&v50);
          if ( v18 >= 0 )
          {
            v48 = v50;
            v18 = StringCchCopyW((char *)v50, v32, a3[17]);
            ShStrW::Reset((ShStrW *)a3);
            *((_DWORD *)a3 + 36) = v32;
            a3[17] = (char *)v48;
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
      v34 = *((unsigned int *)a3 + 36);
      v18 = 0;
      if ( (unsigned __int64)(v34 - 1) > 0x7FFFFFFE )
        v18 = -2147024809;
      if ( v18 >= 0 )
      {
        v35 = *((unsigned int *)a3 + 36);
        v36 = a3[17];
        v18 = 0;
        if ( *((_DWORD *)a3 + 36) )
        {
          while ( *(_WORD *)v36 )
          {
            v36 += 2;
            if ( !--v35 )
              goto LABEL_85;
          }
          if ( v35 )
          {
            v37 = v34 - v35;
            goto LABEL_40;
          }
        }
LABEL_85:
        v18 = -2147024809;
      }
      v37 = 0LL;
LABEL_40:
      if ( v18 >= 0 )
      {
        if ( v31 > 0x7FFFFFFE )
        {
          v18 = -2147024809;
        }
        else
        {
          v38 = &a3[17][2 * v37];
          v18 = 0;
          v39 = v34 - v37;
          if ( v34 == v37 )
            goto LABEL_88;
          v40 = v31;
          v41 = (char *)v10 - v38;
          while ( v40 )
          {
            v42 = *(_WORD *)&v38[v41];
            if ( !v42 )
              break;
            *(_WORD *)v38 = v42;
            --v40;
            v38 += 2;
            if ( !--v39 )
              goto LABEL_88;
          }
          if ( !v39 )
          {
LABEL_88:
            v38 -= 2;
            v18 = -2147024774;
          }
          *(_WORD *)v38 = 0;
        }
      }
    }
    v43 = 0;
LABEL_51:
    *v51 = v43;
    if ( v18 < 0 )
      break;
    v44 = v10;
    if ( v10 )
    {
      v45 = *v10;
      while ( 1 )
      {
        v46 = 0;
        if ( v45 != 8 )
          goto LABEL_55;
        do
        {
          ++v44;
          ++v46;
        }
        while ( *v44 == 8 );
        if ( !v46 )
LABEL_55:
          v46 = 1;
        if ( v46 + v12 >= a2 )
          break;
        v12 += v46;
        v44 += lstrlenW(v44) + 1;
        if ( v44 )
        {
          v45 = *v44;
          if ( *v44 == 8 )
            continue;
        }
        goto LABEL_59;
      }
      v44 = 0LL;
    }
LABEL_59:
    v10 = (unsigned __int16 *)v44;
  }
  while ( v44 );
  return (unsigned int)v18;
}
