/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UIStreamedFileDataRequestedCallback@@G@@CAXPEAEIPEAX@Z @ 0x180353CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHashTable<IStreamedFileDataRequestedCallback,unsigned short>::s_DestroyCallback(
        unsigned __int8 *rgbValue,
        __int64 cbValue,
        void (__fastcall **pvState)(_QWORD, __int64))
{
  (*pvState)(*(_QWORD *)rgbValue, cbValue);
}
