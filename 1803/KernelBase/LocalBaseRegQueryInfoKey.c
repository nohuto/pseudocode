/*
 * XREFs of LocalBaseRegQueryInfoKey @ 0x180031E90
 * Callers:
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     RegQueryInfoKeyA @ 0x180056960 (RegQueryInfoKeyA.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x180001144 (ClassKeyCountSubKeys.c)
 *     QueryKeyInfo @ 0x18000145C (QueryKeyInfo.c)
 *     ValStateRelease @ 0x180004750 (ValStateRelease.c)
 *     BaseRegGetUserAndMachineClass @ 0x18002C998 (BaseRegGetUserAndMachineClass.c)
 *     ValStateInitialize @ 0x18007081C (ValStateInitialize.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall LocalBaseRegQueryInfoKey(
        HANDLE KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        char *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        ULONG *a9,
        _QWORD *a10)
{
  ULONG *v12; // rdi
  char *v15; // r14
  __int64 v16; // r15
  int v17; // r12d
  KEY_INFORMATION_CLASS v18; // r14d
  ULONG v19; // eax
  _BYTE *v20; // r13
  _QWORD *Heap; // rbx
  int UserAndMachineClass; // edi
  unsigned __int16 *v23; // r12
  ULONG v24; // r15d
  PULONG v26; // rdi
  bool v27; // zf
  void *v28; // rcx
  unsigned __int16 v29; // ax
  unsigned __int64 v30; // rax
  NTSTATUS v31; // ecx
  HANDLE v32; // r13
  int v33; // edi
  __int64 v34; // r9
  void **v35; // rdx
  int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  ULONG v40; // edi
  int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v47; // [rsp+68h] [rbp-98h]
  ULONG Length; // [rsp+6Ch] [rbp-94h] BYREF
  int v49; // [rsp+70h] [rbp-90h] BYREF
  ULONG v50; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned __int16 *v51; // [rsp+78h] [rbp-88h]
  _QWORD *v52; // [rsp+80h] [rbp-80h]
  _DWORD *v53; // [rsp+88h] [rbp-78h]
  _DWORD *v54; // [rsp+90h] [rbp-70h]
  HANDLE Handle; // [rsp+98h] [rbp-68h] BYREF
  HANDLE v56; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v57; // [rsp+A8h] [rbp-58h]
  _DWORD *v58; // [rsp+B0h] [rbp-50h]
  _DWORD *v59; // [rsp+B8h] [rbp-48h]
  char v60; // [rsp+C0h] [rbp-40h] BYREF
  char v61; // [rsp+C4h] [rbp-3Ch] BYREF
  PVOID v62; // [rsp+C8h] [rbp-38h] BYREF
  ULONG *v63; // [rsp+D0h] [rbp-30h]
  PULONG LengthNeeded; // [rsp+D8h] [rbp-28h]
  char *v65; // [rsp+E0h] [rbp-20h]
  char *v66; // [rsp+E8h] [rbp-18h]
  _BYTE SecurityDescriptor[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE KeyInformation[16]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v69; // [rsp+130h] [rbp+30h]
  _BYTE v70[176]; // [rsp+1D0h] [rbp+D0h] BYREF

  v12 = a9;
  v54 = a7;
  v53 = a8;
  v52 = a10;
  v51 = (unsigned __int16 *)a2;
  v58 = a4;
  v15 = a5;
  v57 = a3;
  if ( !a5 )
    v15 = 0LL;
  LengthNeeded = a9;
  v66 = a5;
  v59 = a6;
  if ( !a9 )
    v12 = 0LL;
  v65 = v15;
  v63 = v12;
  if ( KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v16 = *(_QWORD *)(a2 + 8);
    if ( v16 || v15 )
    {
      v17 = *(unsigned __int16 *)(a2 + 2);
      v18 = KeyFullInformation;
      v19 = v17 + 44;
      v47 = v17 + 44;
      if ( (unsigned int)(v17 + 44) < 0xB0 && v19 >= 0x2C )
        goto LABEL_12;
      v19 = 176;
    }
    else
    {
      LOWORD(v17) = *(_WORD *)(a2 + 2);
      v18 = KeyCachedInformation;
      v19 = 40;
    }
    v47 = v19;
LABEL_12:
    v20 = v70;
    P = v70;
    Heap = KeyInformation;
    UserAndMachineClass = NtQueryKey(KeyHandle, v18, KeyInformation, v19, &Length);
    if ( UserAndMachineClass == -2147483643 && (!v16 || (unsigned __int16)v17 >= (unsigned __int64)v69 + 2) )
    {
      v40 = Length;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( !Heap )
      {
        v20 = P;
        UserAndMachineClass = -1073741801;
LABEL_44:
        v31 = UserAndMachineClass;
        goto LABEL_45;
      }
      v20 = P;
      UserAndMachineClass = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v40, &Length);
    }
    if ( (int)(UserAndMachineClass + 0x80000000) < 0 || UserAndMachineClass == -2147483643 )
    {
      v23 = v51;
      if ( v18 == KeyFullInformation )
        *v51 = *((_WORD *)Heap + 8) + 2;
    }
    else
    {
      v23 = v51;
    }
    if ( UserAndMachineClass >= 0 )
    {
      if ( ((unsigned __int8)KeyHandle & 2) == 0 )
      {
LABEL_18:
        v24 = 0;
        goto LABEL_19;
      }
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &Handle, &v56);
      if ( UserAndMachineClass >= 0 )
      {
        if ( !v56 || !Handle )
          goto LABEL_18;
        v32 = v56;
        if ( v56 == KeyHandle )
          v32 = Handle;
        v24 = 0;
        v33 = QueryKeyInfo(v32, v18, &P, v47, 0, v23[1]);
        if ( v33 >= 0 )
          v33 = ClassKeyCountSubKeys(KeyHandle, v56, Handle, v34, &v49);
        NtClose(v32);
        if ( v33 < 0 )
        {
          v20 = P;
          v41 = 0;
          if ( v33 != -1073741772 )
            v41 = v33;
          UserAndMachineClass = 0;
          if ( v41 != -2147483643 )
            UserAndMachineClass = v41;
          goto LABEL_19;
        }
        UserAndMachineClass = ValStateInitialize(&v62, KeyHandle);
        if ( UserAndMachineClass >= 0 )
        {
          v35 = (void **)v62;
          if ( v62 )
            v36 = *((_DWORD *)v62 + 7);
          else
            v36 = 0;
          v20 = P;
          if ( v18 != KeyCachedInformation )
          {
            *((_DWORD *)Heap + 5) = v49;
            *((_DWORD *)Heap + 8) = v36;
            v42 = *((_DWORD *)v20 + 6);
            if ( v42 > *((_DWORD *)Heap + 6) )
              *((_DWORD *)Heap + 6) = v42;
            v43 = *((_DWORD *)v20 + 7);
            if ( v43 > *((_DWORD *)Heap + 7) )
              *((_DWORD *)Heap + 7) = v43;
            v44 = *((_DWORD *)v20 + 9);
            if ( v44 > *((_DWORD *)Heap + 9) )
              *((_DWORD *)Heap + 9) = v44;
            v45 = *((_DWORD *)v20 + 10);
            if ( v45 > *((_DWORD *)Heap + 10) )
              *((_DWORD *)Heap + 10) = v45;
            goto LABEL_63;
          }
          *((_DWORD *)Heap + 3) = v49;
          *((_DWORD *)Heap + 5) = v36;
          v37 = *((_DWORD *)v20 + 4);
          if ( v37 > *((_DWORD *)Heap + 4) )
            *((_DWORD *)Heap + 4) = v37;
          v38 = *((_DWORD *)v20 + 6);
          if ( v38 > *((_DWORD *)Heap + 6) )
            *((_DWORD *)Heap + 6) = v38;
          v39 = *((_DWORD *)v20 + 7);
          if ( v39 <= *((_DWORD *)Heap + 7) )
          {
LABEL_63:
            ValStateRelease(v35);
            goto LABEL_19;
          }
          *((_DWORD *)Heap + 7) = v39;
          ValStateRelease(v35);
LABEL_19:
          if ( UserAndMachineClass >= 0 )
          {
            if ( v63 )
            {
              v26 = LengthNeeded;
              if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
              {
                if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v50) == -1073741789 )
                  *v26 = v50;
              }
              else
              {
                *v26 = 0;
              }
            }
            if ( v18 == KeyCachedInformation )
            {
              *v57 = *((_DWORD *)Heap + 3);
              *v58 = *((_DWORD *)Heap + 4);
              *v59 = *((_DWORD *)Heap + 5);
              *v54 = *((_DWORD *)Heap + 6);
              *v53 = *((_DWORD *)Heap + 7);
              *v52 = *Heap;
LABEL_23:
              if ( Heap != (_QWORD *)KeyInformation )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
                v20 = P;
              }
              if ( v20 != v70 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              return v24;
            }
            v27 = v65 == 0LL;
            *v57 = *((_DWORD *)Heap + 5);
            if ( !v27 )
              *(_DWORD *)v66 = *((_DWORD *)Heap + 7);
            *v58 = *((_DWORD *)Heap + 6);
            *v59 = *((_DWORD *)Heap + 8);
            *v54 = *((_DWORD *)Heap + 9);
            *v53 = *((_DWORD *)Heap + 10);
            *v52 = *Heap;
            v28 = (void *)*((_QWORD *)v23 + 1);
            if ( !v28 )
              goto LABEL_23;
            v29 = v23[1];
            if ( *v23 <= v29 )
            {
              v30 = *((unsigned int *)Heap + 4);
              if ( (_DWORD)v30 )
              {
                memmove(v28, (char *)Heap + 44, *((unsigned int *)Heap + 4));
                v30 = *((unsigned int *)Heap + 4);
                v28 = (void *)*((_QWORD *)v23 + 1);
              }
              *((_WORD *)v28 + (v30 >> 1)) = 0;
              goto LABEL_23;
            }
            *v23 = v29;
            v31 = -1073741789;
LABEL_45:
            v24 = RtlNtStatusToDosError(v31);
            goto LABEL_23;
          }
          goto LABEL_43;
        }
        v20 = P;
      }
    }
LABEL_43:
    if ( UserAndMachineClass == -2147483643 )
    {
      v24 = 234;
      goto LABEL_23;
    }
    goto LABEL_44;
  }
  if ( !v15 )
    v15 = &v60;
  if ( !v12 )
    v12 = (ULONG *)&v61;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a9) )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, v15, a6, v54, v53, v12, v52);
  else
    return 87LL;
}
