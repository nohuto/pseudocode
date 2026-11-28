/*
 * XREFs of ?IsHostGrantedRightsOverComponent@ComponentUIPlugin@@UEAAJIIIIPEAE@Z @ 0x18012FB50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::IsHostGrantedRightsOverComponent(
        ComponentUIPlugin *this,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 *a6)
{
  unsigned __int8 *v6; // r15
  bool v7; // bl
  char v8; // r14
  char v12; // di
  __int64 result; // rax
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = 0;
  LODWORD(a6) = 0;
  *v6 = 0;
  while ( 1 )
  {
    v12 = 1;
    if ( (*(int (__fastcall **)(ComponentUIPlugin *, _QWORD, unsigned int *))(*(_QWORD *)this + 88LL))(this, a4, &v14) < 0 )
      break;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned __int8 **))(**((_QWORD **)this + 18) + 176LL))(
           *((_QWORD *)this + 18),
           a4,
           &a6) < 0 )
      break;
    v7 = (a5 & (unsigned int)a6) == a5;
    if ( (a5 & (unsigned int)a6) != a5 )
      break;
    a4 = v14;
    if ( v14 == a3 )
    {
      v8 = 1;
      break;
    }
  }
  if ( !v7 || !v8 )
    v12 = 0;
  result = 0LL;
  *v6 = v12;
  return result;
}
