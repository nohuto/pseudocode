/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x18010CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180037F80 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(UtcJsonEtwReader *this, const struct _EVENT_RECORD *a2)
{
  _QWORD *v2; // r14
  __int64 *****v4; // rcx
  __int64 ***v5; // rax
  __int64 ****v6; // rcx
  __int64 **v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *v11; // rdx
  __int64 v12; // r10
  __int64 v13; // rcx
  int v14; // r11d
  __int64 v15; // r9
  unsigned int *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int *v19; // r8
  __int64 *****v20; // rcx
  __int64 ***v21; // rax
  __int64 *v22; // rdx
  __int64 **v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned int *v26; // rax
  __int64 *****v27; // rdx
  __int64 ***v28; // rax
  __int64 v29; // r10
  __int64 **v30; // rcx
  __int64 v31; // rax
  __int64 ***v32; // rax
  __int64 **v33; // rcx
  __int64 v34; // rax
  __int64 **v35; // r8
  __int64 v36; // rdx
  __int64 *v37; // r8
  __int64 v38; // r10
  __int64 v39; // rcx
  int v40; // r11d
  __int64 v41; // r9
  unsigned int *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned int *v45; // r8
  __int64 *****v46; // rcx
  __int64 ***v47; // rax
  __int64 *v48; // rdx
  __int64 **v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  unsigned int *v52; // rax
  __int64 v54; // rdi
  unsigned __int64 v55; // rsi
  __int64 v56; // rbp
  unsigned int v57; // r15d
  unsigned __int64 v58; // r9
  const wchar_t *v59; // rdx
  unsigned __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rax
  unsigned __int64 v63; // rdx
  __int64 ****v64; // rcx
  __int64 ****v65; // rcx
  __int128 v66; // [rsp+20h] [rbp-28h]
  __int128 v67; // [rsp+20h] [rbp-28h]

  v2 = (_QWORD *)((char *)this + 360);
  if ( *((_QWORD *)this + 45) && *((_BYTE *)this + 308) )
  {
    v54 = *((_QWORD *)this + 5);
    if ( *((_QWORD *)this + 27) != v54 )
      __int2c();
    JsonBuilder::EnsureRootExists(*((JsonBuilder **)this + 5));
    v55 = *(_QWORD *)v54;
    if ( *(_BYTE *)(*(_QWORD *)v54 + 4LL * *((unsigned int *)this + 56) + 7) < 0xFEu )
      __int2c();
    v56 = *(unsigned int *)(v54 + 8);
    v57 = v56 + 9;
    if ( (int)v56 + 9 < (unsigned int)v56 )
      std::_Xlength_error("JsonBuilder - too much data");
    JsonInternal::PodVector<unsigned int>::reserve(v54, v57);
    *(_DWORD *)(v54 + 8) = v57;
    v58 = *(_QWORD *)v54;
    v59 = L"privTags";
    *(_DWORD *)(v58 + 4 * v56 + 4) &= 0xFF000008;
    *(_DWORD *)(v58 + 4 * v56 + 4) |= 8u;
    *(_DWORD *)(v58 + 4 * v56) = 0;
    *(_BYTE *)(v58 + 4 * v56 + 7) = -10;
    v60 = *(_QWORD *)v54;
    if ( v55 != *(_QWORD *)v54 && v55 < (unsigned __int64)L"privTags" && (unsigned __int64)L"privTags" < v55 + 4 * v56 )
      v59 = (wchar_t *)((char *)L"privTags" + v60 - v55);
    *(_OWORD *)(v58 + 4 * v56 + 12) = *(_OWORD *)v59;
    *(_DWORD *)(v58 + 4 * v56 + 8) = 8;
    if ( v2 )
    {
      if ( v55 != v60 && v55 < (unsigned __int64)v2 && (unsigned __int64)v2 < v55 + 4 * v56 )
        v2 = (_QWORD *)((char *)v2 + v60 - v55);
      *(_QWORD *)(*(_QWORD *)v54 + 4LL * (unsigned int)(v56 + 7)) = *v2;
    }
    v61 = *((unsigned int *)this + 56);
    v62 = *(unsigned int *)(*(_QWORD *)v54 + 4 * v61 + 8);
    *(_DWORD *)(*(_QWORD *)v54 + 4 * v61 + 8) = v56;
    v63 = *(_QWORD *)v54;
    *(_DWORD *)(v63 + 4 * v56) = *(_DWORD *)(*(_QWORD *)v54 + 4 * v62);
    *(_DWORD *)(v63 + 4LL * (unsigned int)v62) = v56;
  }
  if ( *((_QWORD *)this + 35) )
  {
    v4 = (__int64 *****)*((_QWORD *)this + 31);
    v5 = 0LL;
    if ( v4 )
    {
      v6 = *v4;
      if ( v6 )
        v5 = *v6;
    }
    if ( v5 && (v7 = *v5) != 0LL && *v7 )
      v8 = **v7;
    else
      v8 = 0LL;
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 8)
                   + 8 * ((*((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL) & (*(_QWORD *)(v8 + 16) - 1LL)));
    v10 = *(unsigned int *)(v9 + 24);
    if ( (_DWORD)v10 )
    {
      v11 = *(__int64 **)(v9 + 16);
      v12 = (unsigned int)v10;
      v13 = *v11;
      if ( *(_BYTE *)(*v11 + 4 * v10 + 7) == 0xFF )
      {
        v14 = *((_DWORD *)v11 + 2);
        LODWORD(v15) = 0;
        if ( v14 )
        {
          v16 = (unsigned int *)(v13
                               + 4LL
                               * ((unsigned int)v10 + ((2 * (*(_DWORD *)(v13 + 4 * v10 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v15 = *v16;
            v16 = (unsigned int *)(v13 + 4 * v15);
          }
          while ( *((_BYTE *)v16 + 7) == 0xFD );
        }
        LODWORD(v17) = 0;
        if ( v14 )
        {
          v18 = *v11;
          v19 = (unsigned int *)(v18 + 4LL * *(unsigned int *)(v18 + 4 * v12 + 8));
          do
          {
            v17 = *v19;
            v19 = (unsigned int *)(v18 + 4 * v17);
          }
          while ( *((_BYTE *)v19 + 7) == 0xFD );
        }
        if ( (_DWORD)v15 == (_DWORD)v17 )
        {
          v20 = (__int64 *****)*((_QWORD *)this + 31);
          v21 = 0LL;
          v22 = (__int64 *)*((_QWORD *)this + 5);
          if ( v20 )
          {
            v64 = *v20;
            if ( v64 )
              v21 = *v64;
          }
          if ( v21 && (v23 = *v21) != 0LL && *v23 )
            v24 = **v23;
          else
            v24 = 0LL;
          v66 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8)
                                      + 8
                                      * ((*((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL) & (*(_QWORD *)(v24 + 16)
                                                                                                  - 1LL)))
                          + 16LL);
          if ( (__int64 *)v66 != v22 )
            __int2c();
          if ( !DWORD2(v66) )
            __int2c();
          *(_BYTE *)(*v22 + 4LL * DWORD2(v66) + 7) = -3;
          v25 = *v22;
          v26 = (unsigned int *)(v25 + 4LL * DWORD2(v66));
          do
            v26 = (unsigned int *)(v25 + 4LL * *v26);
          while ( *((_BYTE *)v26 + 7) == 0xFD );
        }
      }
    }
    v27 = (__int64 *****)*((_QWORD *)this + 31);
    v28 = 0LL;
    if ( v27 && *v27 )
      v28 = **v27;
    v29 = *((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL;
    if ( v28 && (v30 = *v28) != 0LL && *v30 )
      v31 = **v30;
    else
      v31 = 0LL;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8 * (v29 & (*(_QWORD *)(v31 + 16) - 1LL))) + 33LL) )
    {
      v32 = 0LL;
      if ( v27 && *v27 )
        v32 = **v27;
      if ( v32 && (v33 = *v32) != 0LL && *v33 )
        v34 = **v33;
      else
        v34 = 0LL;
      v35 = *(__int64 ***)(*(_QWORD *)(v34 + 8) + 8 * (v29 & (*(_QWORD *)(v34 + 16) - 1LL)));
      v36 = *((unsigned int *)v35 + 2);
      if ( (_DWORD)v36 )
      {
        v37 = *v35;
        v38 = (unsigned int)v36;
        v39 = *v37;
        if ( *(_BYTE *)(*v37 + 4 * v36 + 7) == 0xFF )
        {
          v40 = *((_DWORD *)v37 + 2);
          LODWORD(v41) = 0;
          if ( v40 )
          {
            v42 = (unsigned int *)(v39
                                 + 4LL
                                 * ((unsigned int)v36 + ((2 * (*(_DWORD *)(v39 + 4 * v36 + 4) & 0xFFFFFFu) + 15) >> 2)));
            do
            {
              v41 = *v42;
              v42 = (unsigned int *)(v39 + 4 * v41);
            }
            while ( *((_BYTE *)v42 + 7) == 0xFD );
          }
          LODWORD(v43) = 0;
          if ( v40 )
          {
            v44 = *v37;
            v45 = (unsigned int *)(*v37 + 4LL * *(unsigned int *)(*v37 + 4 * v38 + 8));
            do
            {
              v43 = *v45;
              v45 = (unsigned int *)(v44 + 4 * v43);
            }
            while ( *((_BYTE *)v45 + 7) == 0xFD );
          }
          if ( (_DWORD)v41 == (_DWORD)v43 )
          {
            v46 = (__int64 *****)*((_QWORD *)this + 31);
            v47 = 0LL;
            v48 = (__int64 *)*((_QWORD *)this + 5);
            if ( v46 )
            {
              v65 = *v46;
              if ( v65 )
                v47 = *v65;
            }
            if ( v47 && (v49 = *v47) != 0LL && *v49 )
              v50 = **v49;
            else
              v50 = 0LL;
            v67 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v50 + 8)
                                       + 8
                                       * ((*((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL) & (*(_QWORD *)(v50 + 16) - 1LL)));
            if ( (__int64 *)v67 != v48 )
              __int2c();
            if ( !DWORD2(v67) )
              __int2c();
            *(_BYTE *)(*v48 + 4LL * DWORD2(v67) + 7) = -3;
            v51 = *v48;
            v52 = (unsigned int *)(v51 + 4LL * DWORD2(v67));
            do
              v52 = (unsigned int *)(v51 + 4LL * *v52);
            while ( *((_BYTE *)v52 + 7) == 0xFD );
          }
        }
      }
    }
    if ( (*((_QWORD *)this + 35))-- == 1LL )
      *((_QWORD *)this + 34) = 0LL;
  }
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
}
