/*
 * XREFs of SHELL32_Create_IEnumUICommand @ 0x18024F8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18024ED78 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall SHELL32_Create_IEnumUICommand(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        void **ppv)
{
  return Create_IEnumUICommandWithArray(a1, a2, a3, 0LL, 0, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
}
