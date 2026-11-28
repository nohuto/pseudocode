/*
 * XREFs of ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180090410
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802476F0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180090E60 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180091E60 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x180092130 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180092514 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180120650 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _snprintf @ 0x180156010 (_snprintf.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonRenderer::RenderValue(JsonRenderer *this, const struct JsonConstIterator *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r9
  int v8; // ecx
  unsigned __int64 v9; // rax
  int v10; // ecx
  int v11; // ecx
  unsigned __int64 v12; // rdi
  char *v13; // rdx
  char *v14; // r10
  _BYTE *v15; // rcx
  char *v16; // r8
  char *v17; // rsi
  unsigned int v18; // ecx
  char *v19; // r8
  unsigned __int64 v20; // r9
  char *v21; // r11
  int v22; // ecx
  unsigned __int64 v23; // rax
  __int64 v24; // rdi
  unsigned int v25; // ecx
  char *v26; // r9
  char *v27; // r8
  char *v28; // rdx
  char *v29; // rcx
  __int64 v30; // r8
  FILETIME v31; // rcx
  int v32; // eax
  char *v33; // r12
  unsigned int v34; // ecx
  __int64 v35; // r15
  __int64 v36; // r14
  unsigned int v37; // ecx
  int v38; // edi
  unsigned int v39; // r10d
  unsigned int v40; // r11d
  unsigned int v41; // r9d
  int v42; // r10d
  __int64 v43; // r11
  unsigned int wMonth; // r9d
  unsigned int wDay; // r9d
  int v46; // r10d
  __int64 v47; // r11
  unsigned int wHour; // r9d
  int v49; // r10d
  __int64 v50; // r11
  unsigned int wMinute; // r9d
  int v52; // r10d
  __int64 v53; // r11
  unsigned int wSecond; // r9d
  __int64 v55; // r10
  int v56; // r9d
  __int64 v57; // r10
  _BYTE *v58; // rax
  unsigned int v59; // ecx
  char *v60; // rbx
  _BYTE *v61; // r11
  unsigned int v62; // eax
  __int64 v63; // r11
  _BYTE *v64; // rax
  int v65; // ecx
  __int64 v66; // r14
  unsigned __int64 v67; // r15
  unsigned int v68; // r10d
  unsigned __int64 v69; // rax
  bool v70; // al
  char *v71; // rbx
  unsigned int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  unsigned __int64 v75; // rax
  double v76; // xmm6_8
  char *v77; // rdi
  unsigned int v78; // ecx
  char *v79; // rbx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // r14
  unsigned __int64 v83; // r15
  unsigned int v84; // r10d
  FILETIME FileTime; // [rsp+20h] [rbp-49h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v87[2]; // [rsp+80h] [rbp+17h] BYREF

  v4 = *((unsigned int *)a2 + 2);
  v5 = **(_QWORD **)a2;
  v6 = *(unsigned __int8 *)(v5 + 4 * v4 + 7);
  v7 = v5 + 4 * v4;
  switch ( v6 )
  {
    case 255:
      JsonRenderer::RenderStructure(this, a2, 1);
      return;
    case 245:
      *(_QWORD *)&SystemTime.wYear = v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2);
      *(_QWORD *)&SystemTime.wHour = (unsigned __int64)*(unsigned int *)(v7 + 8) >> 1;
      JsonRenderer::RenderString(this, &SystemTime);
      return;
    case 246:
      v8 = *(_DWORD *)(v7 + 8);
      v9 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v8 == 4 )
      {
        v12 = *(unsigned int *)(v7 + 4 * v9);
      }
      else
      {
        v10 = v8 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 == 6 )
              v12 = *(_QWORD *)(v7 + 4 * v9);
            else
              v12 = 0LL;
          }
          else
          {
            v12 = *(unsigned __int16 *)(v7 + 4 * v9);
          }
        }
        else
        {
          v12 = *(unsigned __int8 *)(v7 + 4 * v9);
        }
      }
      v17 = (char *)this + 8;
      v18 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v18 < 0x14 )
      {
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 20LL);
        v18 = *((_DWORD *)v17 + 2);
      }
      v19 = (char *)v87;
      v20 = *(_QWORD *)v17 + v18;
      v21 = (char *)(v20 + 20);
      if ( v12 >= 0x3B9ACA00 )
      {
        do
        {
          v66 = 9LL;
          v67 = (unsigned __int64)((v12 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
          v68 = v12 - 1000000000 * v67;
          v12 = v67;
          do
          {
            *--v19 = v68 % 0xA + 48;
            v68 /= 0xAu;
            --v66;
          }
          while ( v66 );
        }
        while ( v67 >= 0x3B9ACA00 );
      }
      do
      {
        *--v19 = (unsigned int)v12 % 0xA + 48;
        LODWORD(v12) = (unsigned int)v12 / 0xA;
      }
      while ( (_DWORD)v12 );
      v13 = (char *)((char *)v87 - v19);
      v14 = (char *)((char *)v87 - v19 + v20);
      if ( (unsigned __int64)v14 <= v20 || v14 > v21 )
      {
LABEL_96:
        LODWORD(v14) = (_DWORD)v21;
      }
      else
      {
        v15 = (_BYTE *)v20;
        v16 = &v19[-v20];
        do
        {
          *v15 = v15[(_QWORD)v16];
          ++v15;
        }
        while ( &v15[-v20] != v13 );
      }
LABEL_13:
      *((_DWORD *)v17 + 2) = (_DWORD)v14 - *(_DWORD *)v17;
      return;
  }
  switch ( *(_BYTE *)(v5 + 4 * v4 + 7) )
  {
    case 0xF7:
      v22 = *(_DWORD *)(v7 + 8);
      v23 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v22 == 4 )
      {
        v24 = *(int *)(v7 + 4 * v23);
      }
      else
      {
        v65 = v22 - 1;
        if ( v65 )
        {
          v73 = v65 - 1;
          if ( v73 )
          {
            if ( v73 == 6 )
              v24 = *(_QWORD *)(v7 + 4 * v23);
            else
              v24 = 0LL;
          }
          else
          {
            v24 = *(__int16 *)(v7 + 4 * v23);
          }
        }
        else
        {
          v24 = *(char *)(v7 + 4 * v23);
        }
      }
      v17 = (char *)this + 8;
      v25 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v25 < 0x14 )
      {
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 20LL);
        v25 = *((_DWORD *)v17 + 2);
      }
      v26 = (char *)(*(_QWORD *)v17 + v25);
      v21 = v26 + 20;
      if ( v24 < 0 && v26 < v21 )
      {
        *v26++ = 45;
        v24 = -v24;
      }
      v27 = (char *)v87;
      if ( (unsigned __int64)v24 >= 0x3B9ACA00 )
      {
        do
        {
          v82 = 9LL;
          v83 = (unsigned __int64)(((unsigned __int64)v24 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
          v84 = v24 - 1000000000 * v83;
          v24 = v83;
          do
          {
            *--v27 = v84 % 0xA + 48;
            v84 /= 0xAu;
            --v82;
          }
          while ( v82 );
        }
        while ( v83 >= 0x3B9ACA00 );
      }
      do
      {
        *--v27 = (unsigned int)v24 % 0xA + 48;
        LODWORD(v24) = (unsigned int)v24 / 0xA;
      }
      while ( (_DWORD)v24 );
      v28 = (char *)((char *)v87 - v27);
      v14 = &v26[(char *)v87 - v27];
      if ( v14 <= v26 || v14 > v21 )
        goto LABEL_96;
      v29 = v26;
      v30 = v27 - v26;
      do
      {
        *v29 = v29[v30];
        ++v29;
      }
      while ( (char *)(v29 - v26) != v28 );
      goto LABEL_13;
    case 0xF8:
      v74 = *(_DWORD *)(v7 + 8);
      v75 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v74 == 4 )
      {
        v76 = *(float *)(v7 + 4 * v75);
      }
      else if ( v74 == 8 )
      {
        v76 = *(double *)(v7 + 4 * v75);
      }
      else
      {
        v76 = 0.0;
      }
      v77 = (char *)this + 8;
      v78 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v78 < 0x20 )
      {
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 32LL);
        v78 = *((_DWORD *)v77 + 2);
      }
      v79 = (char *)(*(_QWORD *)v77 + v78);
      if ( _finite(v76) )
      {
        LODWORD(v80) = snprintf(v79, 0x1FuLL, "%.17g", v76);
        if ( (unsigned int)v80 > 0x1F )
          v80 = 31LL;
        v79[v80] = 0;
      }
      else
      {
        strcpy(v79, "null");
        LODWORD(v80) = 4;
      }
      *((_DWORD *)v77 + 2) = v80 + (_DWORD)v79 - *(_DWORD *)v77;
      return;
    case 0xF9:
      v69 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( *(_DWORD *)(v7 + 8) == 1 )
      {
        if ( *(_BYTE *)(v7 + 4 * v69) )
        {
          v71 = (char *)this + 8;
          goto LABEL_87;
        }
        goto LABEL_71;
      }
      if ( *(_DWORD *)(v7 + 8) != 4 )
      {
LABEL_71:
        v70 = 0;
        goto LABEL_72;
      }
      v70 = *(_DWORD *)(v7 + 4 * v69) != 0;
LABEL_72:
      v71 = (char *)this + 8;
      if ( !v70 )
      {
        v72 = *((_DWORD *)this + 4);
        if ( *((_DWORD *)this + 5) - v72 < 5 )
        {
          JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 5LL);
          v72 = *((_DWORD *)v71 + 2);
        }
        qmemcpy((void *)(v72 + *(_QWORD *)v71), "false", 5);
        *((_DWORD *)v71 + 2) += 5;
        return;
      }
LABEL_87:
      v81 = *((unsigned int *)v71 + 2);
      if ( (unsigned int)(*((_DWORD *)v71 + 3) - v81) < 4 )
      {
        JsonInternal::PodVector<char>::GrowBy(v71, 4LL);
        v81 = *((unsigned int *)v71 + 2);
      }
      *(_DWORD *)(v81 + *(_QWORD *)v71) = 1702195828;
      *((_DWORD *)v71 + 2) += 4;
      return;
    case 0xFA:
      if ( *(_DWORD *)(v7 + 8) == 8 )
        v31 = *(FILETIME *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      else
        v31 = 0LL;
      v32 = *((_DWORD *)this + 5);
      v33 = (char *)this + 8;
      FileTime = v31;
      v34 = *((_DWORD *)this + 4);
      if ( v32 - v34 < 0x20 )
      {
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 32LL);
        v34 = *((_DWORD *)v33 + 2);
      }
      v35 = *(_QWORD *)v33;
      v36 = v34;
      *(_BYTE *)(v34 + *(_QWORD *)v33) = 34;
      if ( FileTimeToSystemTime(&FileTime, &SystemTime) )
      {
        v37 = *(unsigned __int64 *)&FileTime % 0x989680;
      }
      else
      {
        v37 = 0;
        SystemTime = 0LL;
      }
      v38 = 2;
      v39 = SystemTime.wYear / 0xAu;
      v40 = v39 / 0xA;
      *(_BYTE *)(v36 + v35 + 4) = SystemTime.wYear % 0xAu + 48;
      v41 = v39 / 0xA / 0xA;
      *(_BYTE *)(v36 + v35 + 3) = v39 % 0xA + 48;
      v42 = 2;
      *(_BYTE *)(v36 + v35 + 2) = v40 - 10 * v41 + 48;
      v43 = v36 + v35 + 8;
      *(_BYTE *)(v36 + v35 + 1) = v41 % 0xA + 48;
      wMonth = SystemTime.wMonth;
      *(_BYTE *)(v36 + v35 + 5) = 45;
      do
      {
        *(_BYTE *)--v43 = wMonth % 0xA + 48;
        wMonth /= 0xAu;
        --v42;
      }
      while ( v42 );
      wDay = SystemTime.wDay;
      v46 = 2;
      *(_BYTE *)(v36 + v35 + 8) = 45;
      v47 = v36 + v35 + 11;
      do
      {
        *(_BYTE *)--v47 = wDay % 0xA + 48;
        wDay /= 0xAu;
        --v46;
      }
      while ( v46 );
      wHour = SystemTime.wHour;
      v49 = 2;
      *(_BYTE *)(v36 + v35 + 11) = 84;
      v50 = v36 + v35 + 14;
      do
      {
        *(_BYTE *)--v50 = wHour % 0xA + 48;
        wHour /= 0xAu;
        --v49;
      }
      while ( v49 );
      wMinute = SystemTime.wMinute;
      v52 = 2;
      *(_BYTE *)(v36 + v35 + 14) = 58;
      v53 = v36 + v35 + 17;
      do
      {
        *(_BYTE *)--v53 = wMinute % 0xA + 48;
        wMinute /= 0xAu;
        --v52;
      }
      while ( v52 );
      wSecond = SystemTime.wSecond;
      v55 = v36 + v35 + 20;
      *(_BYTE *)(v36 + v35 + 17) = 58;
      do
      {
        *(_BYTE *)--v55 = wSecond % 0xA + 48;
        wSecond /= 0xAu;
        --v38;
      }
      while ( v38 );
      *(_BYTE *)(v36 + v35 + 20) = 46;
      v56 = 7;
      v57 = v36 + v35 + 28;
      do
      {
        *(_BYTE *)--v57 = v37 % 0xA + 48;
        v37 /= 0xAu;
        --v56;
      }
      while ( v56 );
      *(_BYTE *)(v36 + v35 + 28) = 90;
      v58 = (_BYTE *)(v36 + v35 + 29);
      *v58 = 34;
      *((_DWORD *)v33 + 2) = (_DWORD)v58 - *(_DWORD *)v33 + 1;
      return;
    case 0xFB:
      if ( *(_DWORD *)(v7 + 8) == 16 )
        SystemTime = *(_SYSTEMTIME *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      else
        SystemTime = 0LL;
      v59 = *((_DWORD *)this + 4);
      v60 = (char *)this + 8;
      if ( *((_DWORD *)this + 5) - v59 < 0x26 )
      {
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 38LL);
        v59 = *((_DWORD *)v60 + 2);
      }
      v61 = (_BYTE *)(*(_QWORD *)v60 + v59);
      *v61 = 34;
      v62 = tlx::guid_to_string_upper<char>(v61 + 1, &SystemTime);
      v64 = (_BYTE *)(v63 + v62);
      *v64 = 34;
      *((_DWORD *)v60 + 2) = (_DWORD)v64 - *(_DWORD *)v60 + 1;
      return;
    case 0xFC:
      JsonInternal::PodVector<char>::append((char *)this + 8, "null", 4LL, v7);
      return;
    case 0xFE:
      JsonRenderer::RenderStructure(this, a2, 0);
      return;
    default:
      (**(void (__fastcall ***)(JsonRenderer *, char *, const struct JsonConstIterator *, __int64))this)(
        this,
        (char *)this + 8,
        a2,
        v7);
      return;
  }
}
