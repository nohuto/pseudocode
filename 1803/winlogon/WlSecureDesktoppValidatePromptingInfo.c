/*
 * XREFs of WlSecureDesktoppValidatePromptingInfo @ 0x14005D244
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x14005D8B4 (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     CredpValidateString @ 0x14005C3DC (CredpValidateString.c)
 */

__int64 __fastcall WlSecureDesktoppValidatePromptingInfo(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  __int64 v7; // rcx
  char v8; // r8
  char v9; // r8
  unsigned int v10; // edx
  char v11; // r8
  char v12; // r8
  char v13; // r8
  char v14; // r8
  unsigned int v15; // edx
  char v16; // r8
  unsigned int v17; // edx
  char v18; // r8
  unsigned int v19; // esi
  unsigned int v20; // r12d
  __int64 v21; // rax
  unsigned int v22; // ecx
  int v23; // r14d
  int v24; // r10d
  unsigned int v25; // eax
  unsigned int v26; // r8d
  signed int v27; // r9d
  unsigned int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // edx
  bool v33; // cf
  unsigned int v34; // eax
  unsigned int v35; // edx
  unsigned int v36; // ecx
  int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // edx
  int v40; // eax
  unsigned int v41; // ecx
  unsigned int v42; // edx
  int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // edx
  int v46; // eax
  unsigned int v47; // ecx
  unsigned int v48; // edx
  int v49; // eax
  unsigned int v50; // ecx
  unsigned int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // edx
  unsigned int v55; // eax
  unsigned int v56; // ecx
  size_t v57; // rbx
  HANDLE ProcessHeap; // rax
  char *v59; // rax
  char *v60; // r14
  char *v61; // rsi
  unsigned int v62; // eax
  __int64 v63; // rbx
  unsigned int v64; // eax
  __int64 v65; // rbx
  unsigned int v66; // eax
  __int64 v67; // rbx
  unsigned int v68; // eax
  __int64 v69; // rbx
  __int64 v70; // rbx
  unsigned int v71; // eax
  __int64 v72; // rbx
  unsigned int v73; // eax
  __int64 v74; // rbx
  unsigned int v75; // eax
  __int64 v76; // rbx
  unsigned int v77; // eax
  __int64 v78; // rbx
  unsigned int v79; // eax
  __int64 v80; // rbx
  unsigned int v81; // eax
  unsigned int v82; // eax
  __int64 v83; // rbx
  _QWORD *v84; // rbx
  _QWORD *v85; // rax
  _DWORD *v86; // rcx
  size_t v88; // [rsp+20h] [rbp-40h] BYREF
  size_t v89; // [rsp+28h] [rbp-38h] BYREF
  size_t v90; // [rsp+30h] [rbp-30h] BYREF
  size_t v91; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v92; // [rsp+40h] [rbp-20h]
  unsigned int v93; // [rsp+44h] [rbp-1Ch]
  unsigned int v94; // [rsp+48h] [rbp-18h]
  __int64 v95; // [rsp+50h] [rbp-10h]
  size_t Size; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v97; // [rsp+B0h] [rbp+50h]
  _DWORD *v98; // [rsp+B8h] [rbp+58h]

  v98 = a4;
  v97 = a3;
  v4 = 0;
  v88 = 0LL;
  LODWORD(Size) = 0;
  v7 = *(_QWORD *)(a1 + 120);
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  if ( !CredpValidateString(v7, 0x80u, 1, &v88)
    || !CredpValidateString(*(_QWORD *)(a1 + 112), 0x400u, v8, &Size)
    || !CredpValidateString(*(_QWORD *)(a1 + 136), 0x20u, v9, (_DWORD *)&v88 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 144), v10, v11, &v89)
    || !CredpValidateString(*(_QWORD *)(a1 + 176), 0x200u, v12, (_DWORD *)&v89 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 184), 0x104u, v13, &v90)
    || !CredpValidateString(*(_QWORD *)(a1 + 24), 0x7FFFFFFEu, v14, (_DWORD *)&v90 + 1)
    || !CredpValidateString(*(_QWORD *)(a1 + 32), v15, v16, &v91)
    || !CredpValidateString(*(_QWORD *)(a1 + 40), v17, v18, (_DWORD *)&v91 + 1) )
  {
    return (unsigned int)-1073741811;
  }
  v19 = 0;
  if ( *(_QWORD *)(a1 + 200) )
    v19 = *(_DWORD *)(a1 + 208);
  v20 = 0;
  v92 = v19;
  if ( *(_QWORD *)(a1 + 152) )
    v20 = *(_DWORD *)(a1 + 160);
  v21 = -*(_QWORD *)(a1 + 168);
  v95 = *(_QWORD *)(a1 + 168);
  v22 = v88 + 360 + Size;
  v23 = v21 != 0 ? 0x10 : 0;
  v24 = -1;
  v25 = v22 + HIDWORD(v88);
  v93 = v23;
  v26 = -1;
  if ( v22 + HIDWORD(v88) >= v22 )
    v26 = v22 + HIDWORD(v88);
  v27 = v25 < v22 ? 0x80070216 : 0;
  if ( v25 >= v22 )
  {
    v28 = v26;
    v29 = v26 + v89;
    v30 = -1;
    if ( v26 + (unsigned int)v89 >= v26 )
      v30 = v26 + v89;
    v26 = v30;
    v27 = v29 < v28 ? 0x80070216 : 0;
    if ( v29 >= v28 )
    {
      v31 = v30;
      v32 = v30 + v20;
      v33 = v30 + v20 < v30;
      v34 = -1;
      if ( !v33 )
        v34 = v32;
      v26 = v34;
      v27 = v32 < v31 ? 0x80070216 : 0;
      if ( v32 >= v31 )
      {
        v35 = v23 + v34;
        v36 = v34;
        v33 = v23 + v34 < v34;
        v37 = -1;
        if ( !v33 )
          v37 = v35;
        v26 = v37;
        v27 = v35 < v36 ? 0x80070216 : 0;
        if ( v35 >= v36 )
        {
          v38 = v37;
          v39 = v37 + HIDWORD(v89);
          v40 = -1;
          if ( v39 >= v38 )
            v40 = v39;
          v26 = v40;
          v27 = v39 < v38 ? 0x80070216 : 0;
          if ( v39 >= v38 )
          {
            v41 = v40;
            v42 = v40 + v90;
            v43 = -1;
            if ( v42 >= v41 )
              v43 = v42;
            v26 = v43;
            v27 = v42 < v41 ? 0x80070216 : 0;
            if ( v42 >= v41 )
            {
              v44 = v43;
              v45 = v43 + HIDWORD(v90);
              v46 = -1;
              if ( v45 >= v44 )
                v46 = v45;
              v26 = v46;
              v27 = v45 < v44 ? 0x80070216 : 0;
              if ( v45 >= v44 )
              {
                v47 = v46;
                v48 = v46 + v91;
                v49 = -1;
                if ( v48 >= v47 )
                  v49 = v48;
                v26 = v49;
                v27 = v48 < v47 ? 0x80070216 : 0;
                if ( v48 >= v47 )
                {
                  v50 = v49;
                  v51 = v49 + HIDWORD(v91);
                  v52 = -1;
                  if ( v51 >= v50 )
                    v52 = v51;
                  v26 = v52;
                  v27 = v51 < v50 ? 0x80070216 : 0;
                  if ( v51 >= v50 )
                  {
                    v53 = v52;
                    v54 = v52 + v19;
                    v33 = v52 + v19 < v52;
                    v55 = -1;
                    if ( !v33 )
                      v55 = v54;
                    v26 = v55;
                    v27 = v54 < v53 ? 0x80070216 : 0;
                    if ( v54 >= v53 )
                    {
                      v56 = v55 + *(_DWORD *)(a1 + 88);
                      if ( v56 >= v55 )
                        v24 = v55 + *(_DWORD *)(a1 + 88);
                      v27 = v56 < v55 ? 0x80070216 : 0;
                      v26 = v24;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v27 >= 0 )
  {
    v94 = (v26 + 7) & 0xFFFFFFF8;
    v57 = v94;
    ProcessHeap = GetProcessHeap();
    v59 = (char *)HeapAlloc(ProcessHeap, 0, (unsigned int)v57);
    v60 = v59;
    if ( v59 )
    {
      memset_0(v59, 0, v57);
      *(_DWORD *)v60 = *(_DWORD *)a1;
      *((_DWORD *)v60 + 48) = *(_DWORD *)(a1 + 192);
      *((_DWORD *)v60 + 49) = *(_DWORD *)(a1 + 196);
      *((_DWORD *)v60 + 52) = v19;
      v61 = v60 + 320;
      *((_DWORD *)v60 + 53) = *(_DWORD *)(a1 + 212);
      *((_DWORD *)v60 + 54) = *(_DWORD *)(a1 + 216);
      *((_DWORD *)v60 + 2) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v60 + 2) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v60 + 7) = *(_QWORD *)(a1 + 56);
      *((_DWORD *)v60 + 26) = *(_DWORD *)(a1 + 104);
      *((_DWORD *)v60 + 32) = *(_DWORD *)(a1 + 128);
      *((_DWORD *)v60 + 40) = *(_DWORD *)(a1 + 160);
      *((_DWORD *)v60 + 32) = *(_DWORD *)(a1 + 128);
      v62 = Size;
      if ( (_DWORD)Size )
      {
        *((_QWORD *)v60 + 14) = v61;
        v63 = v62;
        memcpy_0(v60 + 320, *(const void **)(a1 + 112), v62);
        v61 += v63;
      }
      else
      {
        *((_QWORD *)v60 + 14) = 0LL;
      }
      v64 = v88;
      if ( (_DWORD)v88 )
      {
        *((_QWORD *)v60 + 15) = v61;
        v65 = v64;
        memcpy_0(v61, *(const void **)(a1 + 120), v64);
        v61 += v65;
      }
      else
      {
        *((_QWORD *)v60 + 15) = 0LL;
      }
      v66 = HIDWORD(v88);
      if ( HIDWORD(v88) )
      {
        *((_QWORD *)v60 + 17) = v61;
        v67 = v66;
        memcpy_0(v61, *(const void **)(a1 + 136), v66);
        v61 += v67;
      }
      else
      {
        *((_QWORD *)v60 + 17) = 0LL;
      }
      v68 = v89;
      if ( (_DWORD)v89 )
      {
        *((_QWORD *)v60 + 18) = v61;
        v69 = v68;
        memcpy_0(v61, *(const void **)(a1 + 144), v68);
        v61 += v69;
      }
      else
      {
        *((_QWORD *)v60 + 18) = 0LL;
      }
      if ( v20 )
      {
        *((_QWORD *)v60 + 19) = v61;
        memcpy_0(v61, *(const void **)(a1 + 152), v20);
        v61 += v20;
      }
      else
      {
        *((_QWORD *)v60 + 19) = 0LL;
      }
      if ( v95 )
      {
        v70 = v93;
        *((_QWORD *)v60 + 21) = v61;
        memcpy_0(v61, *(const void **)(a1 + 168), (unsigned int)v70);
        v61 += v70;
      }
      else
      {
        *((_QWORD *)v60 + 21) = 0LL;
      }
      v71 = HIDWORD(v89);
      if ( HIDWORD(v89) )
      {
        *((_QWORD *)v60 + 22) = v61;
        v72 = v71;
        memcpy_0(v61, *(const void **)(a1 + 176), v71);
        v61 += v72;
      }
      else
      {
        *((_QWORD *)v60 + 22) = 0LL;
      }
      v73 = v90;
      if ( (_DWORD)v90 )
      {
        *((_QWORD *)v60 + 23) = v61;
        v74 = v73;
        memcpy_0(v61, *(const void **)(a1 + 184), v73);
        v61 += v74;
      }
      else
      {
        *((_QWORD *)v60 + 23) = 0LL;
      }
      v75 = HIDWORD(v90);
      if ( HIDWORD(v90) )
      {
        *((_QWORD *)v60 + 3) = v61;
        v76 = v75;
        memcpy_0(v61, *(const void **)(a1 + 24), v75);
        v61 += v76;
      }
      else
      {
        *((_QWORD *)v60 + 3) = 0LL;
      }
      v77 = v91;
      if ( (_DWORD)v91 )
      {
        *((_QWORD *)v60 + 4) = v61;
        v78 = v77;
        memcpy_0(v61, *(const void **)(a1 + 32), v77);
        v61 += v78;
      }
      else
      {
        *((_QWORD *)v60 + 4) = 0LL;
      }
      v79 = HIDWORD(v91);
      if ( HIDWORD(v91) )
      {
        *((_QWORD *)v60 + 5) = v61;
        v80 = v79;
        memcpy_0(v61, *(const void **)(a1 + 40), v79);
        v61 += v80;
      }
      else
      {
        *((_QWORD *)v60 + 5) = 0LL;
      }
      v81 = *(_DWORD *)(a1 + 88);
      if ( v81 && *(_QWORD *)(a1 + 96) )
      {
        *((_DWORD *)v60 + 22) = v81;
        *((_QWORD *)v60 + 12) = v61;
        memcpy_0(v61, *(const void **)(a1 + 96), v81);
        v61 += *((unsigned int *)v60 + 22);
      }
      else
      {
        *((_DWORD *)v60 + 22) = 0;
        *((_QWORD *)v60 + 12) = 0LL;
      }
      v82 = v92;
      if ( v92 )
      {
        *((_QWORD *)v60 + 25) = v61;
        v83 = v82;
        memcpy_0(v61, *(const void **)(a1 + 200), v82);
        v61 += v83;
      }
      else
      {
        *((_QWORD *)v60 + 25) = 0LL;
      }
      v84 = (_QWORD *)((unsigned __int64)(v61 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      memset_0(v84, 0, 0x28uLL);
      *v84 = *a2;
      v85 = v97;
      v84[1] = a2[1];
      v84[2] = a2[2];
      v84[3] = a2[3];
      v84[4] = a2[4];
      v86 = v98;
      *v85 = v60;
      LODWORD(v85) = v94;
      *((_QWORD *)v60 + 38) = v84;
      *v86 = (_DWORD)v85;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
