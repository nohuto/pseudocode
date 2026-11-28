/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180199C58
 * Callers:
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z @ 0x18019A2E0 (-s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z.c)
 *     ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z @ 0x18019A420 (-s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z.c)
 *     _lambda_f5b7ebab7bb1be6c823c8ddb253b69b9_::operator() @ 0x18021D994 (_lambda_f5b7ebab7bb1be6c823c8ddb253b69b9_--operator().c)
 *     PathGetPathDisplayNameAlloc @ 0x18024DA40 (PathGetPathDisplayNameAlloc.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803B9DC0 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BC490 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804CE424 (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x180199CB4 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_180199CB4.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
        __int64 a1,
        __int64 a2,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           a1,
           a2,
           (__int64 *)va);
}
