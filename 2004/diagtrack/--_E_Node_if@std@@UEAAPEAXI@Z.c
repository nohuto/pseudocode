/*
 * XREFs of ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x18012A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x18012A668 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

std::_Node_if *__fastcall std::_Node_if::`vector deleting destructor'(std::_Node_if *this, char a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // rax
  struct std::_Node_base *v6; // rcx

  v2 = *((_QWORD *)this + 5);
  *(_QWORD *)this = &std::_Node_if::`vftable';
  while ( v2 )
  {
    v5 = (_QWORD *)(v2 + 40);
    v6 = (struct std::_Node_base *)v2;
    v2 = *(_QWORD *)(v2 + 40);
    *v5 = 0LL;
    std::_Destroy_node(v6, *((struct std::_Node_base **)this + 4));
  }
  *(_QWORD *)this = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
