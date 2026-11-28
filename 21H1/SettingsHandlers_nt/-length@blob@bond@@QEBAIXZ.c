/*
 * XREFs of ?length@blob@bond@@QEBAIXZ @ 0x18004BBA0
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004BF40 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::blob::length(bond::blob *this)
{
  return *((unsigned int *)this + 6);
}
