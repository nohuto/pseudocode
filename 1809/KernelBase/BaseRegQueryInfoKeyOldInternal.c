/*
 * XREFs of BaseRegQueryInfoKeyOldInternal @ 0x180092138
 * Callers:
 *     RegQueryInfoKeyW @ 0x180027A30 (RegQueryInfoKeyW.c)
 *     RegQueryInfoKeyA @ 0x180070F40 (RegQueryInfoKeyA.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x18000192C (ClassKeyCountSubKeys.c)
 *     QueryKeyInfo @ 0x180001CD0 (QueryKeyInfo.c)
 *     BaseRegGetUserAndMachineClass @ 0x180025E90 (BaseRegGetUserAndMachineClass.c)
 *     ValStateRelease @ 0x180027424 (ValStateRelease.c)
 *     ValStateInitialize @ 0x18007BD80 (ValStateInitialize.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

__int64 __fastcall BaseRegQueryInfoKeyOldInternal(
        HANDLE KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v14; // rcx
  ULONG v15; // ebx
  ULONG v16; // r13d
  int v17; // ecx
  bool v18; // zf
  _BYTE *v19; // rsi
  NTSTATUS v20; // eax
  unsigned int *v21; // rdi
  int UserAndMachineClass; // r14d
  HANDLE v23; // r14
  ULONG v24; // r9d
  KEY_INFORMATION_CLASS v25; // r13d
  int v26; // esi
  __int64 v27; // r9
  int v28; // eax
  void **v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  PULONG v38; // r14
  void *v39; // rcx
  unsigned __int16 v40; // ax
  unsigned __int64 v41; // rax
  NTSTATUS v42; // ecx
  _DWORD **v44; // rdi
  _DWORD **v45; // rsi
  KEY_INFORMATION_CLASS v46; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v47; // [rsp+68h] [rbp-98h] BYREF
  ULONG v48; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v49; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v50; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v53; // [rsp+98h] [rbp-68h]
  _DWORD *v54; // [rsp+A0h] [rbp-60h]
  _DWORD *v55; // [rsp+A8h] [rbp-58h]
  _DWORD *v56; // [rsp+B0h] [rbp-50h]
  HANDLE v57; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h]
  PULONG LengthNeeded; // [rsp+D0h] [rbp-30h]
  __int64 v61; // [rsp+D8h] [rbp-28h]
  _DWORD *v62; // [rsp+E0h] [rbp-20h]
  _BYTE SecurityDescriptor[40]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v64[176]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v65[176]; // [rsp+1C0h] [rbp+C0h] BYREF

  v56 = a6;
  v55 = a7;
  v54 = a8;
  v53 = a10;
  v50 = a3;
  v49 = a4;
  LengthNeeded = (PULONG)a9;
  v62 = (_DWORD *)a5;
  v14 = a5 & -(__int64)(a5 != 0);
  v61 = v14;
  v59 = a9 & -(__int64)(a9 != 0);
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v15 = 0;
    if ( *(_QWORD *)(a2 + 8) || v14 )
    {
      v17 = *(unsigned __int16 *)(a2 + 2);
      v46 = KeyFullInformation;
      v16 = v17 + 44;
      if ( (unsigned int)(v17 + 44) >= 0xB0 )
        v16 = 176;
    }
    else
    {
      v16 = 40;
      v46 = KeyCachedInformation;
      LOWORD(v17) = *(_WORD *)(a2 + 2);
    }
    v18 = *(_QWORD *)(a2 + 8) == 0LL;
    v19 = v65;
    P = v64;
    v47 = v65;
    v20 = QueryKeyInfo(KeyHandle, v46, &P, v16, !v18, v17);
    v21 = (unsigned int *)P;
    UserAndMachineClass = v20;
    if ( ((int)(v20 + 0x80000000) < 0 || v20 == -2147483643) && v46 == KeyFullInformation )
      *(_WORD *)a2 = *((_WORD *)P + 8) + 2;
    if ( v20 < 0 )
      goto LABEL_49;
    if ( ((unsigned __int8)KeyHandle & 2) == 0 )
      goto LABEL_51;
    UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &Handle, &v57);
    if ( UserAndMachineClass < 0 )
      goto LABEL_49;
    if ( v57 && Handle )
    {
      v23 = v57;
      v24 = v16;
      if ( v57 == KeyHandle )
        v23 = Handle;
      v25 = v46;
      v26 = QueryKeyInfo(v23, v46, &v47, v24, 0, *(_WORD *)(a2 + 2));
      if ( v26 >= 0 )
        v26 = ClassKeyCountSubKeys(KeyHandle, v57, Handle, v27, &v46);
      NtClose(v23);
      if ( v26 >= 0 )
      {
        UserAndMachineClass = ValStateInitialize(&v58, KeyHandle);
        if ( UserAndMachineClass < 0 )
        {
          v19 = v47;
          goto LABEL_49;
        }
        v29 = (void **)v58;
        if ( v58 )
          v30 = *(_DWORD *)(v58 + 28);
        else
          v30 = 0;
        v19 = v47;
        if ( v25 == KeyCachedInformation )
        {
          v21[3] = v46;
          v21[5] = v30;
          v31 = *((_DWORD *)v19 + 4);
          if ( v31 > v21[4] )
            v21[4] = v31;
          v32 = *((_DWORD *)v19 + 6);
          if ( v32 > v21[6] )
            v21[6] = v32;
          v33 = *((_DWORD *)v19 + 7);
          if ( v33 > v21[7] )
            v21[7] = v33;
        }
        else
        {
          v21[5] = v46;
          v21[8] = v30;
          v34 = *((_DWORD *)v19 + 6);
          if ( v34 > v21[6] )
            v21[6] = v34;
          v35 = *((_DWORD *)v19 + 7);
          if ( v35 > v21[7] )
            v21[7] = v35;
          v36 = *((_DWORD *)v19 + 9);
          if ( v36 > v21[9] )
            v21[9] = v36;
          v37 = *((_DWORD *)v19 + 10);
          if ( v37 > v21[10] )
            v21[10] = v37;
        }
        ValStateRelease(v29);
      }
      else
      {
        v28 = 0;
        UserAndMachineClass = 0;
        if ( v26 != -1073741772 )
          v28 = v26;
        v19 = v47;
        if ( v28 != -2147483643 )
          UserAndMachineClass = v28;
      }
    }
    else
    {
LABEL_51:
      v25 = v46;
    }
    if ( UserAndMachineClass >= 0 )
    {
      if ( v59 )
      {
        v38 = LengthNeeded;
        if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
        {
          if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v48) == -1073741789 )
            *v38 = v48;
        }
        else
        {
          *v38 = 0;
        }
      }
      if ( v25 == KeyCachedInformation )
      {
        *v50 = v21[3];
        *v49 = v21[4];
        *v56 = v21[5];
        *v55 = v21[6];
        *v54 = v21[7];
        *v53 = *(_QWORD *)v21;
        goto LABEL_70;
      }
      *v50 = v21[5];
      if ( v61 )
        *v62 = v21[7];
      *v49 = v21[6];
      *v56 = v21[8];
      *v55 = v21[9];
      *v54 = v21[10];
      *v53 = *(_QWORD *)v21;
      v39 = *(void **)(a2 + 8);
      if ( !v39 )
        goto LABEL_70;
      v40 = *(_WORD *)(a2 + 2);
      if ( *(_WORD *)a2 <= v40 )
      {
        v41 = v21[4];
        if ( (_DWORD)v41 )
        {
          memmove_0(v39, v21 + 11, (unsigned int)v41);
          v39 = *(void **)(a2 + 8);
          v41 = v21[4];
        }
        *((_WORD *)v39 + (v41 >> 1)) = 0;
        goto LABEL_70;
      }
      *(_WORD *)a2 = v40;
      v42 = -1073741789;
      goto LABEL_69;
    }
LABEL_49:
    if ( UserAndMachineClass == -2147483643 )
    {
      v15 = 234;
LABEL_70:
      if ( v21 != (unsigned int *)v64 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v19 = v47;
      }
      if ( v19 != v65 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
      return v15;
    }
    v42 = UserAndMachineClass;
LABEL_69:
    v15 = RtlNtStatusToDosError(v42);
    goto LABEL_70;
  }
  v44 = &v49;
  v45 = &v50;
  if ( v14 )
    v44 = (_DWORD **)(a5 & -(__int64)(a5 != 0));
  if ( (a9 & -(__int64)(a9 != 0)) != 0 )
    v45 = (_DWORD **)(a9 & -(__int64)(a9 != 0));
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, v44, v56, v55, v54, v45, v53);
  else
    return 87LL;
}
