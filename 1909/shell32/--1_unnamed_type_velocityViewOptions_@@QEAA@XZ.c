/*
 * XREFs of ??1_unnamed_type_velocityViewOptions_@@QEAA@XZ @ 0x180039730
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _unnamed_type_velocityViewOptions_::~_unnamed_type_velocityViewOptions_(
        _unnamed_type_velocityViewOptions_ *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 15);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
}
