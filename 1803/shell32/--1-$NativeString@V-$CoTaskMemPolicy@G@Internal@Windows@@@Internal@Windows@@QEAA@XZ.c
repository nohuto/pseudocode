/*
 * XREFs of ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18004B030
 * Callers:
 *     ?TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAPEAG@Z @ 0x18042C2D8 (-TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
