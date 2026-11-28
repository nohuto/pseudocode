/*
 * XREFs of ?length@blob@bond@@QEBAIXZ @ 0x18004DE60
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004E200 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::blob::length(bond::blob *this)
{
  return *((unsigned int *)this + 6);
}
