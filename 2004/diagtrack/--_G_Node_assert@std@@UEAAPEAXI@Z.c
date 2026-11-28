/*
 * XREFs of ??_G_Node_assert@std@@UEAAPEAXI@Z @ 0x18012A590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x18012A668 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

struct std::_Node_base **__fastcall std::_Node_assert::`scalar deleting destructor'(
        struct std::_Node_base **this,
        char a2)
{
  *this = (struct std::_Node_base *)&std::_Node_assert::`vftable';
  std::_Destroy_node(this[4], 0LL);
  *this = (struct std::_Node_base *)&std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
