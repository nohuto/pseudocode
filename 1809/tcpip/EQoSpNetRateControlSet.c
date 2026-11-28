/*
 * XREFs of EQoSpNetRateControlSet @ 0x1C022CA24
 * Callers:
 *     EQoSpNetRateControlDispatch @ 0x1C022C8E0 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     EQoSpAllocateAndInitializePolicy @ 0x1C022C620 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpFreePolicy @ 0x1C022C81C (EQoSpFreePolicy.c)
 *     EQoSpGetPolicyProfile @ 0x1C022C860 (EQoSpGetPolicyProfile.c)
 */

__int64 __fastcall EQoSpNetRateControlSet(_QWORD *a1)
{
  int v1; // eax
  void **v2; // rsi
  unsigned int v3; // ebx
  unsigned int v5; // eax
  int v6; // eax
  _QWORD *PolicyProfile; // rax
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // r9
  void *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // eax

  v1 = *((_DWORD *)a1 + 8);
  v2 = 0LL;
  v3 = 0;
  if ( v1 && (v1 & 0xFFFFFFE0) == 0 )
  {
    if ( (v1 & 4) != 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)EQoSpNmrBindingContext + 17) + 16LL))(
             *((_QWORD *)EQoSpNmrBindingContext + 16),
             *a1);
      *a1 = 0LL;
      return v5;
    }
    if ( (v1 & 3) == 0 )
      return v3;
    if ( (v1 & 0x18) == 0 )
      return (unsigned int)-1073741811;
    v2 = (void **)EQoSpAllocateAndInitializePolicy((__int64)a1);
    if ( !v2 )
      return (unsigned int)-1073741801;
    v6 = *((_DWORD *)a1 + 8);
    if ( (v6 & 0x10) != 0 )
    {
      PolicyProfile = (_QWORD *)EQoSpGetPolicyProfile(v2, 2003);
      if ( !PolicyProfile )
      {
LABEL_12:
        v3 = -1073741823;
        goto LABEL_22;
      }
      PolicyProfile[2] = a1[2];
      PolicyProfile[3] = -1LL;
      PolicyProfile[4] = -1LL;
      v6 = *((_DWORD *)a1 + 8);
    }
    if ( (v6 & 8) != 0 )
    {
      v8 = EQoSpGetPolicyProfile(v2, 2001);
      if ( !v8 )
        goto LABEL_12;
      *(_BYTE *)(v8 + 16) = *((_BYTE *)a1 + 36);
      v6 = *((_DWORD *)a1 + 8);
    }
    v9 = (v6 & 1) == 0;
    v10 = *((unsigned int *)v2 + 2);
    v11 = *v2;
    v12 = *((_QWORD *)EQoSpNmrBindingContext + 17);
    v13 = *((_QWORD *)EQoSpNmrBindingContext + 16);
    if ( v9 )
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64))(v12 + 8))(v13, *a1, v11, v10);
    else
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64, _QWORD *))v12)(v13, 0LL, v11, v10, a1);
    v3 = v14;
    goto LABEL_22;
  }
  v3 = -1073741811;
LABEL_22:
  if ( v2 )
    EQoSpFreePolicy(v2);
  return v3;
}
