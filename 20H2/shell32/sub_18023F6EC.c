/*
 * XREFs of sub_18023F6EC @ 0x18023F6EC
 * Callers:
 *     sub_180242480 @ 0x180242480 (sub_180242480.c)
 * Callees:
 *     sub_18002C14C @ 0x18002C14C (sub_18002C14C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180243B54 @ 0x180243B54 (sub_180243B54.c)
 *     sub_180243F6C @ 0x180243F6C (sub_180243F6C.c)
 *     sub_180244134 @ 0x180244134 (sub_180244134.c)
 *     sub_180244208 @ 0x180244208 (sub_180244208.c)
 *     sub_18024431C @ 0x18024431C (sub_18024431C.c)
 *     sub_1802443F0 @ 0x1802443F0 (sub_1802443F0.c)
 *     sub_18024457C @ 0x18024457C (sub_18024457C.c)
 *     sub_180244690 @ 0x180244690 (sub_180244690.c)
 *     sub_180244754 @ 0x180244754 (sub_180244754.c)
 */

__int64 __fastcall sub_18023F6EC(const PROPERTYKEY *a1, int a2, int a3, IID *riid, void **a5)
{
  DWORD pid; // ecx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // edi
  int v16; // eax
  void *ppv; // [rsp+40h] [rbp-58h] BYREF
  int v19; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)sub_18002C14C((__int64)a1) )
    return (unsigned int)sub_180244134(a1, riid, a5);
  pid = a1->pid;
  if ( pid == 9 )
  {
    v11 = *(_QWORD *)&a1->fmtid.Data1 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)&a1->fmtid.Data1 == 0x11D2953D28636AA6LL )
      v11 = *(_QWORD *)a1->fmtid.Data4 + 0x2FE726B03FFF294BLL;
    if ( !v11 )
      return (unsigned int)sub_180244208(a1, riid, a5);
  }
  if ( pid == 17 )
  {
    v12 = *(_QWORD *)&a1->fmtid.Data1 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)&a1->fmtid.Data1 == 0x11D2953D28636AA6LL )
      v12 = *(_QWORD *)a1->fmtid.Data4 + 0x2FE726B03FFF294BLL;
    if ( !v12 )
      return (unsigned int)sub_180244754(riid, a5);
  }
  if ( pid == 9 )
  {
    v13 = *(_QWORD *)&a1->fmtid.Data1 - 0x11D14C8B64440492LL;
    if ( *(_QWORD *)&a1->fmtid.Data1 == 0x11D14C8B64440492LL )
      v13 = *(_QWORD *)a1->fmtid.Data4 - 0x31AB1360008708BLL;
    if ( !v13 )
      return (unsigned int)sub_1802443F0(0LL, riid, a5);
  }
  if ( pid == 2 )
  {
    v14 = *(_QWORD *)&a1->fmtid.Data1 - 0x4F5B6271E77E90DFLL;
    if ( *(_QWORD *)&a1->fmtid.Data1 == 0x4F5B6271E77E90DFLL )
      v14 = *(_QWORD *)a1->fmtid.Data4 + 0x5B22BA0D2ED2B07DLL;
    if ( !v14 )
      return (unsigned int)sub_18024457C(a1, riid, a5);
  }
  if ( PSGetPropertyDescription(a1, &stru_1805F6C38, &ppv) < 0 )
    return (unsigned int)sub_180243F6C(a1, riid, a5);
  v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v19);
  if ( v15 >= 0 )
  {
    if ( v19 == 1 )
    {
      v15 = sub_180244690((int)a1, a2, 0, 0, riid, a5);
      if ( v15 >= 0 )
        goto LABEL_37;
      v16 = sub_180243B54(a1, riid, a5);
      goto LABEL_36;
    }
    if ( v19 != 2 )
    {
      if ( v19 == 3 )
        goto LABEL_31;
      if ( v19 != 4 )
      {
        if ( v19 == 5 )
        {
          v16 = sub_18024431C((_DWORD)a1, (unsigned int)&xmmword_1805F61D8, 0, 12338, 12339, (__int64)riid, (__int64)a5);
          goto LABEL_36;
        }
        if ( v19 != 6 )
        {
LABEL_31:
          v16 = sub_180243F6C(a1, riid, a5);
LABEL_36:
          v15 = v16;
          goto LABEL_37;
        }
      }
    }
    v16 = sub_180244690((int)a1, a2, 0, a3, riid, a5);
    goto LABEL_36;
  }
LABEL_37:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v15 < 0 )
    return (unsigned int)sub_180243F6C(a1, riid, a5);
  return (unsigned int)v15;
}
