/*
 * XREFs of LocalBaseRegQueryInfoKey @ 0x1800335D0
 * Callers:
 *     RegQueryInfoKeyW @ 0x180030B20 (RegQueryInfoKeyW.c)
 *     RegQueryInfoKeyA @ 0x180074420 (RegQueryInfoKeyA.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x18000E408 (ClassKeyCountSubKeys.c)
 *     ValStateInitialize @ 0x18000E6C4 (ValStateInitialize.c)
 *     BaseRegGetUserAndMachineClass @ 0x18000F80C (BaseRegGetUserAndMachineClass.c)
 *     QueryKeyInfo @ 0x18000F9B8 (QueryKeyInfo.c)
 *     ValStateRelease @ 0x18007AF58 (ValStateRelease.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180091643 (memmove_0.c)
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
  ULONG v10; // r12d
  ULONG *v13; // rsi
  char *v16; // r14
  __int64 v17; // r15
  int v18; // eax
  KEY_INFORMATION_CLASS v19; // r14d
  _BYTE *v20; // r13
  _QWORD *Heap; // rbx
  int UserAndMachineClass; // esi
  unsigned __int16 *v23; // r15
  PULONG v25; // rsi
  void *v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int64 v28; // rax
  NTSTATUS v29; // ecx
  HANDLE v30; // r13
  int v31; // esi
  __int64 v32; // r9
  PVOID v33; // rdx
  int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  ULONG v38; // esi
  int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Length; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp-90h] BYREF
  ULONG v48; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned __int16 *v49; // [rsp+78h] [rbp-88h]
  _QWORD *v50; // [rsp+80h] [rbp-80h]
  _DWORD *v51; // [rsp+88h] [rbp-78h]
  _DWORD *v52; // [rsp+90h] [rbp-70h]
  _DWORD *v53; // [rsp+98h] [rbp-68h]
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v55; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v56; // [rsp+B0h] [rbp-50h]
  _DWORD *v57; // [rsp+B8h] [rbp-48h]
  char v58; // [rsp+C0h] [rbp-40h] BYREF
  char v59; // [rsp+C4h] [rbp-3Ch] BYREF
  PVOID v60; // [rsp+C8h] [rbp-38h] BYREF
  ULONG *v61; // [rsp+D0h] [rbp-30h]
  PULONG LengthNeeded; // [rsp+D8h] [rbp-28h]
  char *v63; // [rsp+E0h] [rbp-20h]
  char *v64; // [rsp+E8h] [rbp-18h]
  _BYTE SecurityDescriptor[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE KeyInformation[16]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v67; // [rsp+130h] [rbp+30h]
  _BYTE v68[176]; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = 0;
  v53 = a6;
  v13 = a9;
  v52 = a7;
  v49 = (unsigned __int16 *)a2;
  v51 = a8;
  v16 = a5;
  if ( !a5 )
    v16 = 0LL;
  v57 = a4;
  v56 = a3;
  LengthNeeded = a9;
  if ( !a9 )
    v13 = 0LL;
  v64 = a5;
  v61 = v13;
  v50 = a10;
  v63 = v16;
  if ( KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v17 = *(_QWORD *)(a2 + 8);
    if ( v17 || v16 )
    {
      v18 = *(unsigned __int16 *)(a2 + 2);
      v19 = KeyFullInformation;
      v44 = v18;
      Length = v18 + 44;
      if ( (unsigned int)(v18 + 44) < 0xB0 && (unsigned int)(v18 + 44) >= 0x2C )
        goto LABEL_12;
      Length = 176;
    }
    else
    {
      v18 = *(unsigned __int16 *)(a2 + 2);
      v19 = KeyCachedInformation;
      Length = 40;
    }
    v44 = v18;
LABEL_12:
    v20 = v68;
    P = v68;
    Heap = KeyInformation;
    UserAndMachineClass = NtQueryKey(KeyHandle, v19, KeyInformation, Length, &ResultLength);
    if ( UserAndMachineClass == -2147483643 && (!v17 || (unsigned __int16)v44 >= (unsigned __int64)v67 + 2) )
    {
      v38 = ResultLength;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !Heap )
      {
        v20 = P;
        UserAndMachineClass = -1073741801;
LABEL_45:
        v29 = UserAndMachineClass;
        goto LABEL_46;
      }
      v20 = P;
      UserAndMachineClass = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v38, &ResultLength);
    }
    if ( (int)(UserAndMachineClass + 0x80000000) < 0 || UserAndMachineClass == -2147483643 )
    {
      v23 = v49;
      if ( v19 == KeyFullInformation )
        *v49 = *((_WORD *)Heap + 8) + 2;
    }
    else
    {
      v23 = v49;
    }
    if ( UserAndMachineClass >= 0 )
    {
      if ( ((unsigned __int8)KeyHandle & 2) == 0 )
        goto LABEL_18;
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &Handle, &v55);
      if ( UserAndMachineClass >= 0 )
      {
        if ( !v55 || !Handle )
          goto LABEL_18;
        v30 = v55;
        if ( v55 == KeyHandle )
          v30 = Handle;
        v31 = QueryKeyInfo(v30, v19, &P, Length, 0, v23[1]);
        if ( v31 >= 0 )
          v31 = ClassKeyCountSubKeys(KeyHandle, v55, Handle, v32, &v44);
        NtClose(v30);
        if ( v31 < 0 )
        {
          v20 = P;
          v39 = 0;
          if ( v31 != -1073741772 )
            v39 = v31;
          UserAndMachineClass = 0;
          if ( v39 != -2147483643 )
            UserAndMachineClass = v39;
          goto LABEL_18;
        }
        UserAndMachineClass = ValStateInitialize(&v60, KeyHandle);
        if ( UserAndMachineClass >= 0 )
        {
          v33 = v60;
          if ( v60 )
            v34 = *((_DWORD *)v60 + 7);
          else
            v34 = 0;
          v20 = P;
          if ( v19 != KeyCachedInformation )
          {
            *((_DWORD *)Heap + 5) = v44;
            *((_DWORD *)Heap + 8) = v34;
            v40 = *((_DWORD *)v20 + 6);
            if ( v40 > *((_DWORD *)Heap + 6) )
              *((_DWORD *)Heap + 6) = v40;
            v41 = *((_DWORD *)v20 + 7);
            if ( v41 > *((_DWORD *)Heap + 7) )
              *((_DWORD *)Heap + 7) = v41;
            v42 = *((_DWORD *)v20 + 9);
            if ( v42 > *((_DWORD *)Heap + 9) )
              *((_DWORD *)Heap + 9) = v42;
            v43 = *((_DWORD *)v20 + 10);
            if ( v43 > *((_DWORD *)Heap + 10) )
              *((_DWORD *)Heap + 10) = v43;
            goto LABEL_64;
          }
          *((_DWORD *)Heap + 3) = v44;
          *((_DWORD *)Heap + 5) = v34;
          v35 = *((_DWORD *)v20 + 4);
          if ( v35 > *((_DWORD *)Heap + 4) )
            *((_DWORD *)Heap + 4) = v35;
          v36 = *((_DWORD *)v20 + 6);
          if ( v36 > *((_DWORD *)Heap + 6) )
            *((_DWORD *)Heap + 6) = v36;
          v37 = *((_DWORD *)v20 + 7);
          if ( v37 <= *((_DWORD *)Heap + 7) )
          {
LABEL_64:
            ValStateRelease(v33);
            goto LABEL_18;
          }
          *((_DWORD *)Heap + 7) = v37;
          ValStateRelease(v33);
LABEL_18:
          if ( UserAndMachineClass >= 0 )
          {
            if ( v61 )
            {
              v25 = LengthNeeded;
              if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
              {
                if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v48) == -1073741789 )
                  *v25 = v48;
              }
              else
              {
                *v25 = 0;
              }
            }
            if ( v19 == KeyCachedInformation )
            {
              *v56 = *((_DWORD *)Heap + 3);
              *v57 = *((_DWORD *)Heap + 4);
              *v53 = *((_DWORD *)Heap + 5);
              *v52 = *((_DWORD *)Heap + 6);
              *v51 = *((_DWORD *)Heap + 7);
              *v50 = *Heap;
LABEL_22:
              if ( Heap != (_QWORD *)KeyInformation )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
                v20 = P;
              }
              if ( v20 != v68 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              return v10;
            }
            *v56 = *((_DWORD *)Heap + 5);
            if ( v63 )
              *(_DWORD *)v64 = *((_DWORD *)Heap + 7);
            *v57 = *((_DWORD *)Heap + 6);
            *v53 = *((_DWORD *)Heap + 8);
            *v52 = *((_DWORD *)Heap + 9);
            *v51 = *((_DWORD *)Heap + 10);
            *v50 = *Heap;
            v26 = (void *)*((_QWORD *)v23 + 1);
            if ( !v26 )
              goto LABEL_22;
            v27 = v23[1];
            if ( *v23 <= v27 )
            {
              v28 = *((unsigned int *)Heap + 4);
              if ( (_DWORD)v28 )
              {
                memmove_0(v26, (char *)Heap + 44, *((unsigned int *)Heap + 4));
                v28 = *((unsigned int *)Heap + 4);
                v26 = (void *)*((_QWORD *)v23 + 1);
              }
              *((_WORD *)v26 + (v28 >> 1)) = 0;
              goto LABEL_22;
            }
            *v23 = v27;
            v29 = -1073741789;
LABEL_46:
            v10 = RtlNtStatusToDosError(v29);
            goto LABEL_22;
          }
          goto LABEL_44;
        }
        v20 = P;
      }
    }
LABEL_44:
    if ( UserAndMachineClass == -2147483643 )
    {
      v10 = 234;
      goto LABEL_22;
    }
    goto LABEL_45;
  }
  if ( !v16 )
    v16 = &v58;
  if ( !v13 )
    v13 = (ULONG *)&v59;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a9) )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, v16, v53, v52, v51, v13, v50);
  else
    return 87LL;
}
