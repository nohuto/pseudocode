/*
 * XREFs of sub_1C002AAD0 @ 0x1C002AAD0
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     sub_1C0003780 @ 0x1C0003780 (sub_1C0003780.c)
 *     sub_1C00037B0 @ 0x1C00037B0 (sub_1C00037B0.c)
 *     sub_1C00037F0 @ 0x1C00037F0 (sub_1C00037F0.c)
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C0008EB0 @ 0x1C0008EB0 (sub_1C0008EB0.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0015544 @ 0x1C0015544 (sub_1C0015544.c)
 *     sub_1C0017970 @ 0x1C0017970 (sub_1C0017970.c)
 *     sub_1C002B36C @ 0x1C002B36C (sub_1C002B36C.c)
 *     sub_1C002FA50 @ 0x1C002FA50 (sub_1C002FA50.c)
 *     sub_1C002FCA0 @ 0x1C002FCA0 (sub_1C002FCA0.c)
 */

__int64 __fastcall sub_1C002AAD0(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rsi
  __int64 v3; // r13
  __int64 v4; // r12
  __int64 v5; // rcx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // ebp
  PVOID v11; // rbx
  _DWORD *v12; // rdx
  int v13; // r9d
  _DWORD *v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdi
  int v21; // edx
  int v22; // r8d
  int v23; // r9d
  _WORD *v24; // r14
  _WORD *v25; // r8
  unsigned int v26; // r9d
  unsigned int v27; // esi
  int v28; // edx
  __int64 v29; // r8
  unsigned int v30; // eax
  unsigned int v31; // r9d
  __int64 v32; // rax
  bool v33; // zf
  unsigned int v34; // esi
  __m128 *v35; // rax
  __m128 *v36; // r13
  unsigned int v37; // ebx
  unsigned int v38; // ebp
  __int64 v39; // r15
  _WORD *v40; // r10
  __int64 v41; // rdx
  char *v42; // rcx
  __int64 v43; // r8
  signed __int64 v44; // r9
  __int16 v45; // ax
  char *v46; // rax
  int v47; // eax
  int v48; // r8d
  __int64 v49; // r11
  int v50; // edx
  unsigned int v51; // ecx
  __int16 *v52; // r10
  __int16 v53; // ax
  __int64 v54; // rcx
  unsigned int v55; // r10d
  __int64 v56; // rax
  __int64 v57; // rcx
  _WORD *v58; // rdx
  _WORD *v59; // r8
  _WORD *v60; // rax
  int v61; // eax
  int v62; // r8d
  int v63; // r11d
  __int64 v64; // rbx
  __int64 v65; // r11
  char *v66; // rcx
  __int64 v67; // rdx
  signed __int64 v68; // r9
  __int16 v69; // ax
  char *v70; // rax
  int v71; // eax
  __int64 v72; // r8
  _WORD *v73; // rsi
  __int64 v74; // rbx
  __m128 *v75; // rax
  _WORD *v76; // rax
  __m128 *v77; // rax
  __m128i *v78; // r14
  unsigned __int64 v79; // rbx
  __m128 *v80; // rcx
  char *v81; // r14
  SIZE_T v82; // rdi
  __m128 *PoolWithTag; // rax
  __m128 *v84; // rbx
  __int64 v85; // rax
  __int64 v86; // rdx
  __m128 *v87; // rcx
  __int64 v88; // r12
  __int16 v89; // ax
  __m128 *v90; // rax
  __int64 v91; // rax
  int Timeout; // [rsp+20h] [rbp-A8h]
  int v94; // [rsp+50h] [rbp-78h]
  int v95; // [rsp+54h] [rbp-74h]
  unsigned int v96; // [rsp+58h] [rbp-70h]
  int v97; // [rsp+58h] [rbp-70h]
  unsigned int v98; // [rsp+5Ch] [rbp-6Ch]
  _KEVENT Event; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v3 = a1 + 32;
  v4 = a1;
  v5 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v5 + 8);
  if ( !v7 )
  {
    *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
    *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
    *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
    *(_BYTE *)(v5 - 69) = 0;
    v10 = sub_1C002FA50(*(_QWORD *)(v2 + 32), a2);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v81 = *(char **)(a2 + 56);
    v82 = 2LL * ((unsigned int)sub_1C0003780(v81) + 2);
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, v82, 0x43646948u);
    v84 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C00104C0(PoolWithTag, 0, v82);
      v85 = (unsigned int)sub_1C0003780(v81) + 2;
      v86 = (unsigned int)v85;
      v10 = 0;
      if ( (unsigned __int64)(v85 - 1) > 0x7FFFFFFE )
        v10 = -1073741811;
      if ( v10 < 0 )
      {
        if ( (_DWORD)v85 )
          v84->m128_i16[0] = 0;
      }
      else
      {
        v87 = v84;
        if ( (_DWORD)v85 )
        {
          v88 = 2147483646LL - (unsigned int)v85;
          do
          {
            if ( !(v88 + v86) )
              break;
            v89 = *(__int16 *)((char *)v87->m128_i16 + v81 - (char *)v84);
            if ( !v89 )
              break;
            v87->m128_i16[0] = v89;
            v87 = (__m128 *)((char *)v87 + 2);
            --v86;
          }
          while ( v86 );
        }
        v90 = (__m128 *)((char *)v87 - 2);
        v10 = -2147483643;
        if ( v86 )
        {
          v90 = v87;
          v10 = 0;
        }
        v90->m128_i16[0] = 0;
      }
      if ( v10 >= 0 )
      {
        v84->m128_i16[(unsigned int)sub_1C0003780(v84) + 1] = 0;
        v91 = sub_1C002FCA0(v84, v2 + 32, v3);
        if ( v91 )
        {
          *(_QWORD *)(a2 + 56) = v91;
        }
        else
        {
          v10 = -1073741668;
          *(_QWORD *)(a2 + 56) = MmBadPointer;
        }
      }
      else
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C000D830(
            *(_QWORD *)(v2 + 632),
            2,
            2,
            39,
            (__int64)&unk_1C001E198,
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 48),
            v10);
        sub_1C0017970();
      }
      ExFreePoolWithTag(v84, 0);
    }
    else
    {
      v10 = -1073741668;
      *(_QWORD *)(a2 + 56) = MmBadPointer;
    }
    v80 = (__m128 *)v81;
    goto LABEL_120;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v15 = *(_OWORD *)v5;
    *(_QWORD *)&Event.Header.Lock = 0LL;
    *(_OWORD *)(v5 - 72) = v15;
    Event.Header.WaitListHead.Flink = 0LL;
    v16 = *(_OWORD *)(v5 + 16);
    Event.Header.WaitListHead.Blink = 0LL;
    *(_OWORD *)(v5 - 56) = v16;
    *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
    *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
    *(_BYTE *)(v5 - 69) = 0;
    v17 = *(_QWORD *)(v2 + 32);
    v18 = *(_QWORD *)(v17 + 64);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v19 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v19 - 16) = sub_1C0001A80;
    *(_QWORD *)(v19 - 8) = &Event;
    *(_BYTE *)(v19 - 69) = -32;
    LODWORD(v20) = 0;
    v95 = sub_1C0003880(v17, a2);
    v10 = v95;
    if ( v95 == 259 )
    {
      if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &::Timeout) == 258 )
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C0015544(*(_QWORD *)(v18 + 632), v21, v22, v23, Timeout, *(_QWORD *)(v18 + 32), v17, a2);
        IoCancelIrp((PIRP)a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v10 = *(_DWORD *)(a2 + 48);
        if ( v10 == -1073741536 )
          v10 = -1073741643;
        *(_DWORD *)(a2 + 48) = v10;
      }
      else
      {
        v10 = *(_DWORD *)(a2 + 48);
      }
      v95 = v10;
    }
    if ( v10 < 0 )
      return (unsigned int)v10;
    v24 = *(_WORD **)(a2 + 56);
    v25 = v24;
    *(_QWORD *)(a2 + 56) = MmBadPointer;
    v26 = *(_DWORD *)(v2 + 128);
    v27 = 0;
    LODWORD(Event.Header.WaitListHead.Flink) = 7864440;
    WORD2(Event.Header.WaitListHead.Flink) = 0;
    *(_QWORD *)&Event.Header.Lock = 0x6C006F00430026LL;
    v98 = v26;
    if ( *v24 )
    {
      do
      {
        v28 = sub_1C0003780(v25);
        v30 = v28 + v27 + 6;
        v27 = v30 + 7;
        if ( v31 <= 1 )
          v27 = v30;
        v32 = (unsigned int)(v28 + 1);
        v33 = *(_WORD *)(v29 + 2 * v32) == 0;
        v25 = (_WORD *)(v29 + 2 * v32);
      }
      while ( !v33 );
    }
    v96 = v27;
    v34 = v27 + 1;
    v35 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * v34, 0x43646948u);
    v36 = v35;
    if ( v35 )
    {
      sub_1C00104C0(v35, 0, 2LL * v34);
      v37 = 0;
      v94 = 0;
      if ( *v24 )
      {
        v38 = v96;
        v39 = 0LL;
        v40 = v24;
        do
        {
          v97 = sub_1C0003780(v40);
          v41 = v34 - v37;
          v42 = (char *)v36 + 2 * v37;
          if ( (unsigned __int64)(v41 - 1) > 0x7FFFFFFE )
          {
            if ( v34 != v37 )
              *(_WORD *)v42 = 0;
          }
          else
          {
            v43 = 2147483646 - v41;
            v44 = (char *)L"HID\\" - v42;
            do
            {
              if ( !(v43 + v41) )
                break;
              v45 = *(_WORD *)&v42[v44];
              if ( !v45 )
                break;
              *(_WORD *)v42 = v45;
              v42 += 2;
              --v41;
            }
            while ( v41 );
            v46 = v42 - 2;
            if ( v41 )
              v46 = v42;
            *(_WORD *)v46 = 0;
          }
          v47 = sub_1C0003780(L"HID\\");
          v49 = v38;
          v50 = 0;
          v51 = v47 + v37;
          v53 = *v52;
          if ( v51 < v34 )
            v49 = v51;
          if ( v53 )
          {
            LODWORD(v54) = v48;
            do
            {
              if ( v53 == 92 )
                break;
              v54 = (unsigned int)(v54 + 1);
              ++v50;
              v53 = v24[v54];
            }
            while ( v53 );
          }
          v55 = v50 + 1;
          if ( v24[v50 + v48] != 92 )
            v55 = 0;
          v56 = v34 - (unsigned int)v49;
          v57 = (unsigned int)v56;
          v58 = (_WORD *)v36 + v49;
          if ( (unsigned __int64)(v56 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v56 )
              *v58 = 0;
          }
          else
          {
            v59 = &v24[v39 + v55];
            do
            {
              if ( !(2147483646LL - (unsigned int)v56 + v57) )
                break;
              if ( !*v59 )
                break;
              *v58++ = *v59++;
              --v57;
            }
            while ( v57 );
            v60 = v58 - 1;
            if ( v57 )
              v60 = v58;
            *v60 = 0;
          }
          v61 = sub_1C0003780(&v24[v39 + v55]);
          v64 = v38;
          if ( v61 + v63 < v34 )
            v64 = (unsigned int)(v61 + v63);
          if ( v98 > 1 )
          {
            sub_1C00037B0((__int64)&Event.Header.WaitListHead, *(_WORD *)(a1 + 40), 2u);
            v65 = v34 - (unsigned int)v64;
            v66 = (char *)v36 + 2 * v64;
            v67 = v65;
            if ( (unsigned __int64)(v65 - 1) > 0x7FFFFFFE )
            {
              if ( (_DWORD)v65 )
                *(_WORD *)v66 = 0;
            }
            else
            {
              v68 = (char *)&Event - v66;
              do
              {
                if ( !(2147483646 - v65 + v67) )
                  break;
                v69 = *(_WORD *)&v66[v68];
                if ( !v69 )
                  break;
                *(_WORD *)v66 = v69;
                v66 += 2;
                --v67;
              }
              while ( v67 );
              v70 = v66 - 2;
              if ( v67 )
                v70 = v66;
              *(_WORD *)v70 = 0;
            }
            v71 = sub_1C0003780(&Event);
            v62 = v94;
            LODWORD(v64) = v64 + v71;
            if ( (unsigned int)v64 >= v34 )
              LODWORD(v64) = v38;
          }
          v37 = v64 + 1;
          v72 = (unsigned int)(v97 + 1 + v62);
          v94 = v72;
          v39 = (unsigned int)v72;
          v40 = &v24[v72];
        }
        while ( *v40 );
        v10 = v95;
        v4 = a1;
      }
      v36->m128_i16[v37] = 0;
    }
    ExFreePoolWithTag(v24, 0);
    if ( !v36 )
      return (unsigned int)-1073741670;
    v73 = (_WORD *)sub_1C002B36C(v4);
    if ( v73 )
    {
      LODWORD(v74) = 0;
      if ( v36->m128_i16[0] )
      {
        v75 = v36;
        do
        {
          v74 = (unsigned int)sub_1C0003780(v75) + 1 + (unsigned int)v74;
          v75 = (__m128 *)((char *)v36 + 2 * v74);
        }
        while ( v75->m128_i16[0] );
      }
      if ( *v73 )
      {
        v76 = v73;
        do
        {
          v20 = (unsigned int)sub_1C0003780(v76) + 1 + (unsigned int)v20;
          v76 = &v73[v20];
        }
        while ( *v76 );
      }
      v77 = (__m128 *)ExAllocatePoolWithTag(PagedPool, 2LL * (unsigned int)(v20 + v74 + 1), 0x43646948u);
      v78 = (__m128i *)v77;
      if ( v77 )
      {
        sub_1C00104C0(v77, 0, 2LL * (unsigned int)(v20 + v74 + 1));
        v79 = 2LL * (unsigned int)v74;
        sub_1C0010180(v78, (unsigned __int64)v36, v79);
        sub_1C0010180((__m128i *)((char *)v78 + v79), (unsigned __int64)v73, 2LL * (unsigned int)(v20 + 1));
        *(_QWORD *)(a2 + 56) = v78;
      }
      else
      {
        v10 = -1073741670;
      }
      ExFreePoolWithTag(v73, 0);
      v80 = v36;
    }
    else
    {
      v10 = -1073741670;
      v80 = v36;
    }
LABEL_120:
    ExFreePoolWithTag(v80, 0);
    return (unsigned int)v10;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v14 = ExAllocatePoolWithTag(PagedPool, 4uLL, 0x43646948u);
    if ( v14 )
      *v14 = 0;
    *(_QWORD *)(a2 + 56) = v14;
    if ( v14 )
    {
      *v14 = 0;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  if ( v9 != 1 )
    return *(unsigned int *)(a2 + 48);
  v11 = sub_1C0008EB0(v5, (__int64)L"0000", 0xAu);
  if ( !v11 )
    return (unsigned int)-1073741670;
  v12 = *(_DWORD **)(v2 + 232);
  v13 = 0;
  if ( *v12 )
  {
    while ( *(_QWORD *)&v12[2 * v13 + 2] != *(_QWORD *)(v3 + 48) )
    {
      if ( (unsigned int)++v13 >= *v12 )
      {
        *(_QWORD *)(a2 + 56) = v11;
        return 0;
      }
    }
    if ( (int)sub_1C00037F0((wchar_t *)v11, 0xAuLL, L"%04x") < 0 )
    {
      ExFreePoolWithTag(v11, 0);
      v11 = 0LL;
    }
  }
  *(_QWORD *)(a2 + 56) = v11;
  return 0;
}
