/*
 * XREFs of EfsCloseEncryptOnCloseFile @ 0x1C0258B60
 * Callers:
 *     <none>
 * Callees:
 *     EdppQueueWorkItem @ 0x1C025D1B4 (EdppQueueWorkItem.c)
 */

__int64 __fastcall EfsCloseEncryptOnCloseFile(void **a1, char a2)
{
  void *v2; // rdi
  unsigned int v3; // ebx

  v2 = *a1;
  v3 = 0;
  if ( *a1 )
  {
    if ( a2 )
      v3 = EdppQueueWorkItem(1LL, v2);
    ExFreePoolWithTag(v2, 0x6D736645u);
    *a1 = 0LL;
  }
  return v3;
}
