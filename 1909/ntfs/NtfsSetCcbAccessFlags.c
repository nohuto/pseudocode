/*
 * XREFs of NtfsSetCcbAccessFlags @ 0x1C000CD70
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rax
  KPROCESSOR_MODE v8; // r12
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rsi
  BOOLEAN v10; // si
  __int16 v11; // cx
  KPROCESSOR_MODE v12; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v13; // rsi
  BOOLEAN v14; // si
  unsigned __int8 v15; // al
  __int64 result; // rax
  char v17; // [rsp+28h] [rbp-69h]
  char v18; // [rsp+28h] [rbp-69h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-59h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v20; // [rsp+58h] [rbp-39h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+78h] [rbp-19h] BYREF
  _PRIVILEGE_SET v22; // [rsp+90h] [rbp-1h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 8LL);
  *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  v6 = *(_DWORD *)(v5 + 20);
  if ( (v6 & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 8u;
    v6 = *(_DWORD *)(v5 + 20);
  }
  if ( (v6 & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x10u;
  v7 = *(_QWORD *)(a2 + 56);
  if ( (v7 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v7 != 1 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x800u;
  v8 = NtfsEffectiveMode(a2);
  p_SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v17 = 0;
  if ( !v8 )
    goto LABEL_33;
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v17 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v10 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, v8);
  if ( v17 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v10 )
LABEL_33:
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x200u;
  v11 = *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL);
  if ( (v11 & 0x400) == 0 )
  {
    if ( (v11 & 0x10) != 0 )
      goto LABEL_22;
    v12 = NtfsEffectiveMode(a2);
    v13 = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
    memset(&v20, 0, sizeof(v20));
    v18 = 0;
    if ( !v12 )
      goto LABEL_22;
    if ( v5 == -32 )
    {
      SeCaptureSubjectContext(&v20);
      v13 = &v20;
      v18 = 1;
    }
    v22.Privilege[0].Luid = (LUID)35LL;
    v22.PrivilegeCount = 1;
    v22.Control = 1;
    v22.Privilege[0].Attributes = 0;
    v14 = SePrivilegeCheck(&v22, v13, v12);
    if ( v18 )
      SeReleaseSubjectContext(&v20);
    if ( v14
      || (dword_1C008F250 & 0x20000000) != 0
      && (v15 = NtfsEffectiveMode(a2), !(unsigned __int8)RtlIsSandboxedToken(v5 + 32, v15)) )
    {
LABEL_22:
      *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x400u;
    }
  }
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 && (*(_DWORD *)(*(_QWORD *)(a3 + 112) + 8LL) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a3 + 112) + 8LL), 0x40u);
  result = *(_QWORD *)(a3 + 112);
  if ( (*(_DWORD *)(result + 8) & 0x800) == 0 )
  {
    result = *(_QWORD *)(a3 + 112);
    _InterlockedOr((volatile signed __int32 *)(result + 8), 0x800u);
  }
  return result;
}
