/*
 * XREFs of ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z @ 0x1801CE690
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800442C4 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1801C7D30 (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 */

__int64 __fastcall CDefView::SetResultShape(CDefView *this, struct IResultShape *a2)
{
  struct IResultShape *v4; // rcx
  int v6; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v7; // [rsp+28h] [rbp-30h] BYREF

  v4 = (struct IResultShape *)*((_QWORD *)this + 128);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IResultShape *)*((_QWORD *)this + 128);
    }
    *((_QWORD *)this + 128) = a2;
    if ( v4 )
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  IResultShape_GetGroupBy(a2, &v7, &v6);
  if ( !(unsigned int)operator==((__int64)&v7, (__int64)&PKEY_Null) )
    (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 112) + 32LL))(
      *((_QWORD *)this + 112),
      &v7,
      (unsigned int)v6);
  return 0LL;
}
