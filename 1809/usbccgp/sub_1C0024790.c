/*
 * XREFs of sub_1C0024790 @ 0x1C0024790
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00093A0 @ 0x1C00093A0 (sub_1C00093A0.c)
 *     sub_1C00093D0 @ 0x1C00093D0 (sub_1C00093D0.c)
 *     sub_1C0009460 @ 0x1C0009460 (sub_1C0009460.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     sub_1C000B630 @ 0x1C000B630 (sub_1C000B630.c)
 *     sub_1C000B7BC @ 0x1C000B7BC (sub_1C000B7BC.c)
 *     sub_1C000C554 @ 0x1C000C554 (sub_1C000C554.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0010280 @ 0x1C0010280 (sub_1C0010280.c)
 *     sub_1C0010660 @ 0x1C0010660 (sub_1C0010660.c)
 *     sub_1C00106D8 @ 0x1C00106D8 (sub_1C00106D8.c)
 *     sub_1C0010990 @ 0x1C0010990 (sub_1C0010990.c)
 *     sub_1C0010AD8 @ 0x1C0010AD8 (sub_1C0010AD8.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 *     sub_1C0025740 @ 0x1C0025740 (sub_1C0025740.c)
 *     sub_1C0028614 @ 0x1C0028614 (sub_1C0028614.c)
 *     sub_1C0028B34 @ 0x1C0028B34 (sub_1C0028B34.c)
 *     sub_1C0028F74 @ 0x1C0028F74 (sub_1C0028F74.c)
 *     sub_1C002901C @ 0x1C002901C (sub_1C002901C.c)
 */

__int64 __fastcall sub_1C0024790(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r14
  bool v4; // r15
  unsigned int v7; // edi
  char *v8; // r12
  _BYTE *v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  wchar_t *v14; // rbx
  char v15; // r15
  __m128i *v16; // rbx
  __int64 v17; // r9
  __m128 *v18; // rax
  const char *v19; // rdx
  const char *v20; // rax
  PUSB_INTERFACE_DESCRIPTOR v21; // rax
  unsigned __int8 v22; // dl
  UCHAR bInterfaceClass; // r13
  UCHAR bInterfaceSubClass; // cl
  UCHAR bInterfaceProtocol; // r12
  _BYTE *v26; // rax
  bool v27; // zf
  PVOID v28; // rbx
  __int64 v29; // r9
  PVOID v30; // r15
  unsigned int v31; // edx
  unsigned __int8 *v32; // r8
  wchar_t v33; // dx
  __int64 v34; // r8
  wchar_t v35; // r12
  _WORD *v36; // r13
  wchar_t v37; // dx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rcx
  wchar_t v40; // dx
  wchar_t v41; // dx
  wchar_t v42; // dx
  PVOID v43; // rbx
  _WORD *v44; // r15
  _LIST_ENTRY *Flink; // rax
  __m128 *v46; // rax
  __int64 v47; // rax
  void *v48; // rcx
  __m128 *v49; // rax
  __m128i *v50; // rbx
  int v51; // edx
  int v52; // r9d
  int v53; // edx
  int v54; // r9d
  _DEVICE_OBJECT *v55; // rbx
  _DEVICE_OBJECT *v56; // rdi
  NTSTATUS v57; // eax
  unsigned int v58; // r12d
  __m128 *v59; // r8
  __m128 *v60; // rsi
  int v61; // ebx
  int v62; // edx
  __int64 v63; // r8
  int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rbx
  __m128 *v67; // rax
  int v68; // edx
  __m128 *v69; // r13
  const wchar_t *v70; // r8
  __m128 *v71; // rdi
  __m128 *v72; // r12
  __int64 v73; // r15
  unsigned int v74; // eax
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r11
  __int64 v78; // rdx
  __m128 *v79; // rcx
  __int16 v80; // ax
  __m128 *v81; // rax
  __int64 v82; // rbx
  __int64 v83; // rdx
  char *v84; // r10
  _WORD *v85; // rcx
  __int16 v86; // ax
  _WORD *v87; // rax
  unsigned __int64 v88; // rdx
  _WORD *v89; // rcx
  PVOID v90; // r15
  __m128 *PoolWithTag; // rax
  __m128 *v92; // rbx
  unsigned __int64 v93; // rdx
  _DEVICE_OBJECT *v94; // rbx
  _DEVICE_OBJECT *v95; // rdi
  NTSTATUS v96; // eax
  _WORD *v97; // rax
  unsigned int v98; // eax
  __int64 v99; // r13
  SIZE_T v100; // r14
  __int64 v101; // rbx
  __m128 *v102; // rax
  char *v103; // r10
  __int64 v104; // r8
  _WORD *v105; // rcx
  signed __int64 v106; // r9
  __int64 v107; // rdx
  __int16 v108; // ax
  _WORD *v109; // rax
  __int64 v110; // rax
  char *v111; // r14
  unsigned int v112; // r12d
  char *v113; // rdx
  int v114; // ebx
  int v115; // eax
  __int64 v116; // rdx
  int v117; // ecx
  __int64 v118; // rax
  __int64 v119; // rbx
  __m128 *v120; // rax
  int v121; // edx
  __m128 *v122; // r13
  const wchar_t *v123; // r8
  __m128 *v124; // rsi
  PVOID v125; // r15
  __int64 v126; // r13
  unsigned int v127; // eax
  __int64 v128; // rdx
  __int64 v129; // r8
  __int64 v130; // r11
  __int64 v131; // rdx
  __m128 *v132; // rcx
  __int16 v133; // ax
  __m128 *v134; // rax
  __int64 v135; // rbx
  __int64 v136; // rdx
  char *v137; // r10
  _WORD *v138; // rcx
  __int16 v139; // ax
  _WORD *v140; // rax
  int InterfaceClass; // [rsp+20h] [rbp-A9h]
  UCHAR v143; // [rsp+70h] [rbp-59h]
  UCHAR v144; // [rsp+71h] [rbp-58h]
  UCHAR v145; // [rsp+72h] [rbp-57h]
  PVOID v146; // [rsp+78h] [rbp-51h] BYREF
  PVOID v147; // [rsp+80h] [rbp-49h] BYREF
  PVOID P; // [rsp+88h] [rbp-41h]
  wchar_t v149; // [rsp+90h] [rbp-39h]
  wchar_t v150; // [rsp+92h] [rbp-37h]
  wchar_t v151; // [rsp+94h] [rbp-35h]
  wchar_t v152; // [rsp+96h] [rbp-33h]
  wchar_t v153; // [rsp+98h] [rbp-31h]
  __int64 v154; // [rsp+A0h] [rbp-29h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-21h] BYREF
  wchar_t Dest[16]; // [rsp+C8h] [rbp-1h] BYREF

  v2 = *(_QWORD *)(a1 + 232);
  v3 = *(_QWORD *)(a1 + 240);
  v4 = 0;
  v154 = a2;
  v7 = -1073741823;
  v8 = 0LL;
  if ( *(_BYTE *)(v2 + 1364) )
  {
    v9 = *(_BYTE **)(v3 + 16);
    if ( v9 )
    {
      if ( v9[4] == 1 && !v9[5] )
        v4 = v9[6] == 32;
    }
  }
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_DWORD *)(v10 + 8);
  if ( !v11 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( *(_QWORD *)(v3 + 32) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
    {
      v88 = *(unsigned __int16 *)(v3 + 24);
      v89 = *(_WORD **)(v3 + 32);
      v147 = 0LL;
      v7 = sub_1C0010660(v89, v88, &v147);
      if ( (v7 & 0xC0000000) == 0xC0000000 )
        return v7;
      v90 = v147;
      if ( !v147 )
        return v7;
      PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, (SIZE_T)v147 + 4, 0x43627355u);
      v92 = PoolWithTag;
      if ( PoolWithTag )
      {
        sub_1C000D000(PoolWithTag, 0, (unsigned __int64)v90 + 4);
        v93 = ((unsigned __int64)v90 + 2) >> 1;
        if ( v93 - 1 > 0x7FFFFFFE )
        {
          if ( v93 )
          {
            v51 = 0;
            v92->m128_i16[0] = 0;
            v7 = 0;
            *(_QWORD *)(a2 + 56) = v92;
            v52 = 20;
            goto LABEL_73;
          }
        }
        else
        {
          sub_1C00106D8(v92, v93, 0LL, *(_QWORD *)(v3 + 32));
        }
        v51 = 0;
        *(_QWORD *)(a2 + 56) = v92;
        v7 = 0;
        v52 = 20;
LABEL_73:
        LOBYTE(v51) = 4;
        sub_1C0005520(*(_QWORD *)(a1 + 392), v51, 2, v52, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224));
        return v7;
      }
      v7 = -1073741670;
      v54 = 21;
LABEL_75:
      LOBYTE(v53) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 392), v53, 8, v54, (__int64)&unk_1C00154B8, -1073741670);
      return v7;
    }
    *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
    *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
    *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
    *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
    *(_BYTE *)(v10 - 69) = 0;
    v94 = *(_DEVICE_OBJECT **)(a1 + 224);
    v95 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    sub_1C0005BE0(qword_1C001A1B8, v94, (_IRP *)a2, (IO_COMPLETION_ROUTINE *)sub_1C000B1F0, &Event);
    v96 = IofCallDriver(v95, (PIRP)a2);
    v7 = v96;
    if ( v96 == 259 )
    {
      sub_1C0020040(&Event, "event (waiting for sent irp to complete)", qword_1C001A1B8);
    }
    else if ( v96 < 0 )
    {
LABEL_136:
      if ( (v7 & 0x80000000) != 0 )
        return v7;
      v97 = *(_WORD **)(a2 + 56);
      v147 = v97;
      if ( !v97 )
        return v7;
      v98 = sub_1C00093A0(v97);
      v99 = v98;
      v100 = 2LL * (v98 + 2);
      v101 = v98 + 2;
      v102 = (__m128 *)ExAllocatePoolWithTag(PagedPool, v100, 0x43627355u);
      v146 = v102;
      if ( !v102 )
      {
        v7 = -1073741670;
        goto LABEL_190;
      }
      sub_1C000D000(v102, 0, v100);
      v103 = (char *)v146;
      if ( (unsigned __int64)(v101 - 1) > 0x7FFFFFFE )
      {
        if ( v101 )
          *(_WORD *)v146 = 0;
      }
      else
      {
        v104 = 2147483646 - v101;
        v105 = v146;
        v106 = (_BYTE *)v147 - (_BYTE *)v146;
        v107 = 0LL;
        do
        {
          if ( !(v101 + v104) )
            break;
          v108 = *(_WORD *)((char *)v105 + v106);
          if ( !v108 )
            break;
          *v105 = v108;
          ++v107;
          ++v105;
          --v101;
        }
        while ( v101 );
        v109 = v105 - 1;
        if ( v101 )
          v109 = v105;
        *v109 = 0;
        v110 = v107 - 1;
        if ( v101 )
          v110 = v107;
        v8 = &v103[2 * v110];
      }
      if ( v8 + 2 < &v103[v100] )
      {
        *((_WORD *)v8 + 1) = 0;
      }
      else
      {
        *(_WORD *)&v103[2 * v99] = 0;
        *(_WORD *)&v103[2 * (unsigned int)(v99 + 1)] = 0;
      }
      v111 = v103;
      v112 = *(_DWORD *)(a1 + 8);
      v113 = v103;
      v114 = 0;
      if ( *(_WORD *)v103 )
      {
        do
        {
          v115 = sub_1C00093A0(v113);
          v117 = v115 + v114 + 15;
          v114 = v117 + 14;
          if ( !v4 )
            v114 = v117;
          v118 = (unsigned int)(v115 + 1);
          v27 = *(_WORD *)(v116 + 2 * v118) == 0;
          v113 = (char *)(v116 + 2 * v118);
        }
        while ( !v27 );
      }
      v119 = (unsigned int)(v114 + 1);
      v120 = (__m128 *)ExAllocatePoolWithTag(PoolType, 2LL * (unsigned int)v119, 0x43627355u);
      *(_QWORD *)&Event.Header.Lock = v120;
      v122 = v120;
      if ( v120 )
      {
        sub_1C000D000(v120, 0, 2LL * (unsigned int)v119);
        v123 = L"&MAUSB&MI_%02x";
        if ( !v4 )
          v123 = L"&MI_%02x";
        v124 = v122;
        sub_1C00093D0(Dest, 16LL, v123, v112);
        v125 = v146;
        v126 = (unsigned int)sub_1C00093A0(Dest) + 1;
        if ( !*(_WORD *)v146 )
        {
LABEL_184:
          *(_QWORD *)(v154 + 56) = *(_QWORD *)&Event.Header.Lock;
LABEL_188:
          ExFreePoolWithTag(v125, 0x43627355u);
LABEL_190:
          ExFreePoolWithTag(v147, 0);
          return v7;
        }
        while ( 1 )
        {
          v127 = sub_1C00093A0(v111);
          v130 = v127;
          if ( v127 + (_DWORD)v126 + 1 > (unsigned int)v119 )
            break;
          v131 = (unsigned int)v119;
          if ( (unsigned __int64)(v119 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v119 )
              v124->m128_i16[0] = v129;
          }
          else
          {
            v132 = v124;
            do
            {
              if ( !(v131 + 2147483646LL - (unsigned int)v119) )
                break;
              v133 = *(__int16 *)((char *)v132->m128_i16 + v111 - (char *)v124);
              if ( !v133 )
                break;
              v132->m128_i16[0] = v133;
              v132 = (__m128 *)((char *)v132 + 2);
              --v131;
            }
            while ( v131 );
            v134 = (__m128 *)((char *)v132 - 2);
            if ( v131 )
              v134 = v132;
            LOWORD(v129) = 0;
            v134->m128_i16[0] = 0;
          }
          v135 = (unsigned int)(v119 - v130);
          v111 += 2 * (unsigned int)(v130 + 1);
          v136 = (unsigned int)v135;
          v137 = (char *)v124 + 2 * v130;
          if ( (unsigned __int64)(v135 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v135 )
              *(_WORD *)v137 = v129;
          }
          else
          {
            v138 = (_WORD *)v124 + v130;
            do
            {
              if ( !(v136 + 2147483646LL - (unsigned int)v135) )
                break;
              v139 = *(_WORD *)((char *)v138 + (char *)Dest - v137);
              if ( !v139 )
                break;
              *v138++ = v139;
              --v136;
            }
            while ( v136 );
            v140 = v138 - 1;
            if ( v136 )
              v140 = v138;
            *v140 = 0;
          }
          v119 = (unsigned int)(v135 - v126);
          v124 = (__m128 *)&v137[2 * v126];
          if ( !*(_WORD *)v111 )
            goto LABEL_184;
        }
        sub_1C0010280(qword_1C001A1B8, v128, v129, 0xCu, (__int64)&unk_1C00154C8, v119, v127, v126);
        ExFreePoolWithTag(*(PVOID *)&Event.Header.Lock, 0x43627355u);
      }
      else
      {
        LOBYTE(v121) = 2;
        sub_1C00055E0(qword_1C001A1B8, v121, 8, 11, (__int64)&unk_1C00154C8);
        v125 = v146;
      }
      v7 = -1073741668;
      goto LABEL_188;
    }
    v7 = *(_DWORD *)(a2 + 48);
    goto LABEL_136;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( *(_QWORD *)(v3 + 32) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
    {
      v49 = (__m128 *)ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v3 + 24) + 2LL, 0x43627355u);
      v50 = (__m128i *)v49;
      if ( v49 )
        sub_1C000D000(v49, 0, *(unsigned __int16 *)(v3 + 24) + 2LL);
      if ( v50 )
      {
        sub_1C000CCC0(v50, *(_QWORD *)(v3 + 32), *(unsigned __int16 *)(v3 + 24));
        v51 = 0;
        *(_QWORD *)(a2 + 56) = v50;
        v7 = 0;
        v52 = 18;
        goto LABEL_73;
      }
      v53 = 0;
      *(_QWORD *)(a2 + 56) = 0LL;
      v7 = -1073741670;
      v54 = 19;
      goto LABEL_75;
    }
    *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
    *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
    *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
    *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
    *(_BYTE *)(v10 - 69) = 0;
    v55 = *(_DEVICE_OBJECT **)(a1 + 224);
    v56 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    sub_1C0005BE0(qword_1C001A1B8, v55, (_IRP *)a2, (IO_COMPLETION_ROUTINE *)sub_1C000B1F0, &Event);
    v57 = IofCallDriver(v56, (PIRP)a2);
    v7 = v57;
    if ( v57 == 259 )
    {
      sub_1C0020040(&Event, "event (waiting for sent irp to complete)", qword_1C001A1B8);
    }
    else if ( v57 < 0 )
    {
      goto LABEL_80;
    }
    v7 = *(_DWORD *)(a2 + 48);
LABEL_80:
    if ( (v7 & 0x80000000) != 0 )
      return v7;
    v58 = *(_DWORD *)(a1 + 8);
    v59 = *(__m128 **)(a2 + 56);
    v60 = v59;
    v61 = 0;
    if ( v59->m128_i16[0] )
    {
      do
      {
        v62 = sub_1C00093A0(v59);
        v64 = v62 + v61 + 15;
        v61 = v64 + 14;
        if ( !v4 )
          v61 = v64;
        v65 = (unsigned int)(v62 + 1);
        v27 = *(_WORD *)(v63 + 2 * v65) == 0;
        v59 = (__m128 *)(v63 + 2 * v65);
      }
      while ( !v27 );
    }
    v66 = (unsigned int)(v61 + 1);
    v67 = (__m128 *)ExAllocatePoolWithTag(PoolType, 2LL * (unsigned int)v66, 0x43627355u);
    v69 = v67;
    if ( v67 )
    {
      sub_1C000D000(v67, 0, 2LL * (unsigned int)v66);
      v70 = L"&MAUSB&MI_%02x";
      if ( !v4 )
        v70 = L"&MI_%02x";
      v71 = v69;
      sub_1C00093D0((wchar_t *)&Event, 16LL, v70, v58);
      v72 = v60;
      v73 = (unsigned int)sub_1C00093A0(&Event) + 1;
      if ( !v60->m128_i16[0] )
        goto LABEL_115;
      while ( 1 )
      {
        v74 = sub_1C00093A0(v60);
        v77 = v74;
        if ( v74 + (unsigned int)v75 > (unsigned int)v66 )
          break;
        v78 = (unsigned int)v66;
        if ( (unsigned __int64)(v66 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v66 )
            v71->m128_i16[0] = v76;
        }
        else
        {
          v79 = v71;
          do
          {
            if ( !(v78 + 2147483646LL - (unsigned int)v66) )
              break;
            v80 = *(__int16 *)((char *)v79->m128_i16 + (char *)v60 - (char *)v71);
            if ( !v80 )
              break;
            v79->m128_i16[0] = v80;
            v79 = (__m128 *)((char *)v79 + 2);
            --v78;
          }
          while ( v78 );
          v81 = (__m128 *)((char *)v79 - 2);
          if ( v78 )
            v81 = v79;
          LOWORD(v76) = 0;
          v81->m128_i16[0] = 0;
        }
        v82 = (unsigned int)(v66 - v77);
        v60 = (__m128 *)((char *)v60 + 2 * (unsigned int)(v77 + 1));
        v83 = (unsigned int)v82;
        v84 = (char *)v71 + 2 * v77;
        if ( (unsigned __int64)(v82 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v82 )
            *(_WORD *)v84 = v76;
        }
        else
        {
          v85 = (_WORD *)v71 + v77;
          do
          {
            if ( !(v83 + 2147483646LL - (unsigned int)v82) )
              break;
            v86 = *(_WORD *)((char *)v85 + (char *)&Event - v84);
            if ( !v86 )
              break;
            *v85++ = v86;
            --v83;
          }
          while ( v83 );
          v87 = v85 - 1;
          if ( v83 )
            v87 = v85;
          *v87 = 0;
        }
        v66 = (unsigned int)(v82 - v73);
        v71 = (__m128 *)&v84[2 * v73];
        if ( !v60->m128_i16[0] )
          goto LABEL_115;
      }
      sub_1C0010280(qword_1C001A1B8, v75, v76, 0xCu, (__int64)&unk_1C00154C8, v66, v74, v73);
      ExFreePoolWithTag(v69, 0x43627355u);
    }
    else
    {
      LOBYTE(v68) = 2;
      sub_1C00055E0(qword_1C001A1B8, v68, 8, 11, (__int64)&unk_1C00154C8);
      v72 = v60;
    }
    v69 = 0LL;
LABEL_115:
    if ( *(_QWORD *)(v3 + 32) && v69 )
    {
      ExFreePoolWithTag(v72, 0);
      v72 = v69;
      v69 = (__m128 *)sub_1C0028614(v69, v3 + 24);
    }
    ExFreePoolWithTag(v72, 0);
    if ( v69 )
    {
      *(_QWORD *)(v154 + 56) = v69;
      return 0;
    }
    else
    {
      *(_QWORD *)(v154 + 56) = 0LL;
      return (unsigned int)-1073741823;
    }
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = (wchar_t *)sub_1C0009460((__int64)L"0000", 0xAu);
      if ( v14 )
      {
        sub_1C00093D0(v14, 5LL, L"%04x", *(_DWORD *)(a1 + 8) + (*(_BYTE *)(a1 + 303) != 0 ? 0xC000 : 0));
        *(_QWORD *)(a2 + 56) = v14;
        return 0;
      }
      else
      {
        v7 = -1073741670;
        *(_QWORD *)(a2 + 56) = 0LL;
      }
    }
    else
    {
      return *(unsigned int *)(a2 + 48);
    }
    return v7;
  }
  if ( *(_QWORD *)(v3 + 48) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
  {
    v15 = sub_1C0028F74(a1);
    if ( v15 )
    {
      v16 = (__m128i *)sub_1C002901C(a1);
    }
    else
    {
      v18 = (__m128 *)ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v3 + 40) + 2LL, 0x43627355u);
      v16 = (__m128i *)v18;
      if ( v18 )
      {
        sub_1C000D000(v18, 0, *(unsigned __int16 *)(v3 + 40) + 2LL);
        sub_1C000CCC0(v16, *(_QWORD *)(v3 + 48), *(unsigned __int16 *)(v3 + 40));
      }
    }
    if ( v16 )
    {
      *(_QWORD *)(a2 + 56) = v16;
      v7 = 0;
      v19 = "custom & MSOS comaptibleID";
      if ( !v15 )
        v19 = "custom compatibleID";
      sub_1C0010AD8(*(_QWORD *)(a1 + 392), (__int64)v19, (__int64)"custom compatibleID", v17, InterfaceClass, v19);
    }
    else
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      v7 = -1073741670;
      v20 = "custom & MSOS compatibleID";
      if ( !v15 )
        v20 = "custom compatibleID";
      sub_1C0010990(*(_QWORD *)(a1 + 392), 0LL, (__int64)"custom compatibleID", v17, InterfaceClass, v20);
    }
    return v7;
  }
  v21 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v3 + 8);
  if ( !v21 )
  {
    v7 = -1073741670;
    *(_QWORD *)(a2 + 56) = 0LL;
    return v7;
  }
  v22 = *(_BYTE *)(a1 + 304);
  if ( v22 )
  {
    v21 = USBD_ParseConfigurationDescriptorEx(
            *(PUSB_CONFIGURATION_DESCRIPTOR *)(v2 + 48),
            v21,
            v21->bInterfaceNumber,
            v22,
            -1,
            -1,
            -1);
    v2 = *(_QWORD *)(a1 + 232);
  }
  bInterfaceClass = v21->bInterfaceClass;
  bInterfaceSubClass = v21->bInterfaceSubClass;
  bInterfaceProtocol = v21->bInterfaceProtocol;
  v26 = *(_BYTE **)(v3 + 16);
  v144 = bInterfaceClass;
  v143 = bInterfaceSubClass;
  v145 = bInterfaceProtocol;
  if ( v26 )
  {
    bInterfaceClass = v26[4];
    bInterfaceProtocol = v26[6];
    v144 = bInterfaceClass;
    v143 = v26[5];
    v145 = bInterfaceProtocol;
  }
  v27 = *(_QWORD *)(v2 + 1128) == 0LL;
  v28 = 0LL;
  v29 = *(_QWORD *)(v2 + 1120);
  v30 = 0LL;
  v147 = 0LL;
  v146 = 0LL;
  if ( v27 )
  {
    if ( v29 )
    {
      v31 = 0;
      if ( *(_BYTE *)(v29 + 8) )
      {
        while ( 1 )
        {
          v32 = (unsigned __int8 *)(v29 + 24LL * v31);
          if ( v32[16] == *(_DWORD *)(a1 + 8) )
            break;
          if ( ++v31 >= *(unsigned __int8 *)(v29 + 8) )
            goto LABEL_41;
        }
        v28 = v32 + 18;
        v30 = v32 + 26;
      }
    }
  }
  else
  {
    sub_1C0028B34(a1, &v147, &v146, v29);
    v28 = v147;
    v30 = v146;
  }
LABEL_41:
  v33 = a0123456789abcd[(unsigned __int64)bInterfaceClass >> 4];
  v150 = a0123456789abcd[bInterfaceClass & 0xF];
  v149 = v33;
  v151 = a0123456789abcd[(unsigned __int64)v143 >> 4];
  v152 = a0123456789abcd[v143 & 0xF];
  v34 = bInterfaceProtocol & 0xF;
  v35 = a0123456789abcd[(unsigned __int64)bInterfaceProtocol >> 4];
  v153 = a0123456789abcd[v34];
  v36 = (_WORD *)sub_1C0025740(v28, v30, 144LL, &v146);
  if ( v36 )
  {
    v37 = v149;
    v38 = (unsigned __int64)(unsigned int)v146 >> 1;
    v39 = (unsigned __int64)(unsigned int)((_DWORD)v146 + 144) >> 1;
    *(_OWORD *)&v36[v38] = xmmword_1C001A0A0;
    *(_OWORD *)&v36[v38 + 8] = xmmword_1C001A0B0;
    *(_OWORD *)&v36[v38 + 16] = xmmword_1C001A0C0;
    *(_OWORD *)&v36[v38 + 24] = xmmword_1C001A0D0;
    *(_OWORD *)&v36[v38 + 32] = xmmword_1C001A0E0;
    *(_OWORD *)&v36[v38 + 40] = xmmword_1C001A0F0;
    *(_OWORD *)&v36[v38 + 48] = xmmword_1C001A100;
    *(_OWORD *)&v36[v38 + 56] = xmmword_1C001A110;
    *(_OWORD *)&v36[v38 + 64] = xmmword_1C001A120;
    v36[v38 + 68] = v37;
    v36[v38 + 43] = v37;
    v36[v38 + 10] = v37;
    v40 = v150;
    v36[v38 + 69] = v150;
    v36[v38 + 44] = v40;
    v36[v38 + 11] = v40;
    v41 = v151;
    v36[v38 + 55] = v151;
    v36[v38 + 22] = v41;
    v42 = v152;
    v36[v38 + 56] = v152;
    v36[v38 + 23] = v42;
    v36[v38 + 31] = v153;
    v36[v38 + 30] = v35;
    v36[v39] = 0;
  }
  v43 = 0LL;
  *(_QWORD *)&Event.Header.Lock = 0LL;
  Event.Header.WaitListHead.Flink = 0LL;
  v147 = 0LL;
  v44 = v36;
  Flink = (_LIST_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
  Event.Header.WaitListHead.Flink = Flink;
  if ( Flink )
  {
    Flink->Flink = 0LL;
    Flink->Blink = 0LL;
    Flink = Event.Header.WaitListHead.Flink;
  }
  *(_WORD *)&Event.Header.Size = 16;
  if ( Flink )
  {
    if ( v144 == 1 && (v145 & 0xDF) == 0 )
    {
      if ( sub_1C000C554(&Event, a1) )
      {
        v46 = (__m128 *)ExAllocatePoolWithTag(PagedPool, 0xC0uLL, 0x43627355u);
        P = v46;
        v43 = v46;
        if ( v46 )
          sub_1C000D000(v46, 0, 0xC0uLL);
        Flink = Event.Header.WaitListHead.Flink;
        WORD1(v147) = 192;
        if ( Event.Header.WaitListHead.Flink )
        {
          v7 = 0;
          if ( (int)sub_1C000B7BC(
                      (__int16 *)&v147,
                      L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
                      1LL) >= 0 )
          {
            v44 = sub_1C000B630((__int64)v36, (unsigned __int16 *)&v147);
            ExFreePoolWithTag(v36, 0x43627355u);
          }
          Flink = Event.Header.WaitListHead.Flink;
          v43 = P;
          goto LABEL_57;
        }
      }
      else
      {
        Flink = Event.Header.WaitListHead.Flink;
      }
    }
    v7 = 0;
LABEL_57:
    if ( v43 )
    {
      ExFreePoolWithTag(v43, 0x43627355u);
      Flink = Event.Header.WaitListHead.Flink;
    }
    if ( Flink )
      ExFreePoolWithTag(Flink, 0x43627355u);
    if ( *(_QWORD *)(v3 + 48) && v44 )
    {
      v47 = sub_1C0028614(v44, v3 + 40);
      v48 = v44;
      v44 = (_WORD *)v47;
      ExFreePoolWithTag(v48, 0x43627355u);
    }
    if ( !v44 )
      v7 = -1073741670;
    *(_QWORD *)(v154 + 56) = v44;
  }
  return v7;
}
