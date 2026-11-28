/*
 * XREFs of sub_18003435C @ 0x18003435C
 * Callers:
 *     sub_18003165C @ 0x18003165C (sub_18003165C.c)
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 *     sub_1800B0808 @ 0x1800B0808 (sub_1800B0808.c)
 *     SHHandleUpdateImage @ 0x180281560 (SHHandleUpdateImage.c)
 *     sub_1802B61E0 @ 0x1802B61E0 (sub_1802B61E0.c)
 * Callees:
 *     sub_1800356C8 @ 0x1800356C8 (sub_1800356C8.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 */

__int64 __fastcall sub_18003435C(__int64 a1, unsigned int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)sub_1800356C8() )
    v7 = sub_180039910(v8, a1, a2, a3);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v9);
  return v7;
}
