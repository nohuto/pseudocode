/*
 * XREFs of ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180004290
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005ED0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000D260 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_slSS @ 0x18001E440 (WPP_SF_slSS.c)
 */

__int64 __fastcall CPenProcess::Init(CPenProcess *this, const struct CPenProcessInfo *a2, struct CPenSession *a3)
{
  char *v6; // rbx
  __int64 v7; // rax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // r15
  int v12; // edi
  HANDLE v13; // rax
  HANDLE v14; // rax
  _WORD *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // r9d
  __int64 v19; // rbx
  __int16 v20; // cx
  _WORD *v21; // rcx
  int v22; // edx
  __int64 v23; // r15
  __int16 v24; // ax
  int v26; // eax
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)this = a2;
  if ( !a2 )
    return 0LL;
  if ( !a3 )
    return 0LL;
  if ( !*((_DWORD *)a2 + 4) )
    return 0LL;
  v6 = (char *)a2 + 20;
  if ( !*((_WORD *)a2 + 10) )
  {
    v26 = (*(__int64 (__fastcall **)(const struct CPenProcessInfo *, char *, __int64))(*(_QWORD *)a2 + 88LL))(
            a2,
            (char *)a2 + 20,
            261LL);
    *((_DWORD *)a2 + 4) = v26;
    if ( !v26 )
      return 0LL;
  }
  if ( !v6 )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this);
  v11 = v7;
  if ( !v7 )
    return 0LL;
  v12 = *((_DWORD *)a3 + 1);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_slSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v9, v10, v12, v7, (__int64)v6);
  *(&EventAttributes.nLength + 1) = 0;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  EventAttributes.lpSecurityDescriptor = 0LL;
  v13 = CreateEventW(&EventAttributes, 0, 0, 0LL);
  *((_QWORD *)this + 139) = v13;
  if ( !v13 )
    return 0LL;
  v14 = CreateEventW(&EventAttributes, 0, 0, 0LL);
  *((_QWORD *)this + 140) = v14;
  if ( !v14 )
    return 0LL;
  *((_DWORD *)this + 8) = v12;
  v15 = (_WORD *)((char *)this + 36);
  v16 = 260LL;
  v17 = 260LL;
  v18 = 0;
  v19 = v6 - ((char *)this + 36);
  while ( v17 != -2147483386 )
  {
    v20 = *(_WORD *)((char *)v15 + v19);
    if ( !v20 )
      break;
    *v15++ = v20;
    if ( !--v17 )
    {
      --v15;
      v18 = -2147024774;
      break;
    }
  }
  *v15 = 0;
  if ( v18 )
    return 0LL;
  v21 = (_WORD *)((char *)this + 558);
  v22 = 0;
  v23 = v11 - ((_QWORD)this + 558);
  while ( v16 != -2147483386 )
  {
    v24 = *(_WORD *)((char *)v21 + v23);
    if ( !v24 )
      break;
    *v21++ = v24;
    if ( !--v16 )
    {
      --v21;
      v22 = -2147024774;
      break;
    }
  }
  *v21 = 0;
  if ( v22 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11LL,
      &WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
      "PENSERVICE_CPenProcess::Init");
  return 1LL;
}
