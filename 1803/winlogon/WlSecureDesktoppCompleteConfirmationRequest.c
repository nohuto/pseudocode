/*
 * XREFs of WlSecureDesktoppCompleteConfirmationRequest @ 0x14005C8F0
 * Callers:
 *     WlSecureDesktopiCompleteRequest @ 0x14005C49C (WlSecureDesktopiCompleteRequest.c)
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     StringCchLengthW @ 0x140054718 (StringCchLengthW.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x14005CA54 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppReadCredential @ 0x14005CB18 (WlSecureDesktoppReadCredential.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x14005D940 (WlSecureDesktop_midl_user_allocate.c)
 */

__int64 __fastcall WlSecureDesktoppCompleteConfirmationRequest(__int64 a1, unsigned int a2)
{
  unsigned int Credential; // ebp
  bool v3; // zf
  unsigned int *v4; // rax
  size_t v6; // r14
  void ***v7; // rdi
  void *v8; // rcx
  HRESULT v9; // ebx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  PVOID Buffer; // [rsp+60h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+70h] [rbp+18h] BYREF

  Credential = a2;
  v3 = *(_DWORD *)(a1 + 224) == 1;
  v4 = 0LL;
  Buffer = 0LL;
  pcchLength = 0LL;
  LODWORD(v6) = 0;
  if ( v3 && !a2 )
  {
    Credential = WlSecureDesktoppReadCredential(
                   *(_QWORD *)a1,
                   *(_QWORD *)(a1 + 8),
                   *(_DWORD *)(a1 + 16),
                   *(_DWORD *)(a1 + 20),
                   (__int64)&Buffer);
    v4 = (unsigned int *)Buffer;
  }
  v7 = *(void ****)(a1 + 304);
  if ( !v4 )
  {
LABEL_10:
    *(_DWORD *)v7[3] = v6;
    v9 = WlSecureDesktoppCompleteGenericRequest(a1, Credential);
    if ( v9 >= 0 )
      v9 = 0;
    goto LABEL_12;
  }
  v6 = v4[8];
  *v7[2] = (void *)WlSecureDesktop_midl_user_allocate(v6);
  v8 = *v7[2];
  if ( !v8 )
  {
LABEL_6:
    v9 = -1073741801;
    goto LABEL_12;
  }
  memcpy_0(v8, *((const void **)Buffer + 5), v6);
  v9 = StringCchLengthW(*((STRSAFE_PCNZWCH *)Buffer + 9), 0x201uLL, &pcchLength);
  if ( v9 >= 0 )
  {
    *(_DWORD *)v7[1] = 2 * pcchLength + 2;
    **v7 = (void *)WlSecureDesktop_midl_user_allocate(*(unsigned int *)v7[1]);
    v10 = **v7;
    if ( !v10 )
      goto LABEL_6;
    memcpy_0(v10, *((const void **)Buffer + 9), *(unsigned int *)v7[1]);
    goto LABEL_10;
  }
LABEL_12:
  if ( Buffer )
    CredFree(Buffer);
  if ( v9 < 0 )
  {
    v11 = *v7[2];
    if ( v11 )
      MemoryFree(v11);
    v12 = **v7;
    if ( v12 )
      MemoryFree(v12);
  }
  return (unsigned int)v9;
}
