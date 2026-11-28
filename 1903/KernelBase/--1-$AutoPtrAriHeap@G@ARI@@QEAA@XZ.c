/*
 * XREFs of ??1?$AutoPtrAriHeap@G@ARI@@QEAA@XZ @ 0x180061CD0
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180061A84 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::AutoPtrAriHeap<unsigned short>::~AutoPtrAriHeap<unsigned short>(ARI **a1, void *a2)
{
  ARI::Free(*a1, a2);
}
