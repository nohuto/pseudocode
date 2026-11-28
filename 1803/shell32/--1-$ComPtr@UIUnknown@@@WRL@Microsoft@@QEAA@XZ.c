/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18014E820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(CThreadBindCtxLifetime **a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
}
