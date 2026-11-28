/*
 * XREFs of ??1?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180198D50
 * Callers:
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803C9F14 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ISyncRootManager>::~ComPtr<ISyncRootManager>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(a1);
}
