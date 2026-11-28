/*
 * XREFs of ?GetTimes@CSimpleItemResources@@UEAAJPEAU_FILETIME@@00@Z @ 0x1800CEB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleItemResources::GetTimes(
        CSimpleItemResources *this,
        struct _FILETIME *a2,
        struct _FILETIME *a3,
        struct _FILETIME *a4)
{
  *a2 = *(struct _FILETIME *)((char *)this + 48);
  *a3 = *(struct _FILETIME *)((char *)this + 56);
  *a4 = *(struct _FILETIME *)((char *)this + 64);
  return 0LL;
}
