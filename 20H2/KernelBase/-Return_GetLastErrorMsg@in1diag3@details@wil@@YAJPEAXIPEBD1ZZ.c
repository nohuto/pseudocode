/*
 * XREFs of ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180102568
 * Callers:
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180066A6C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18008BAD0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18008EF84 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18010238C (-Register@StateLock@@SAJPEAX@Z.c)
 *     _lambda_a2e266da75d8b064821cbe5e76ac7bfa_::operator() @ 0x1801074A4 (_lambda_a2e266da75d8b064821cbe5e76ac7bfa_--operator().c)
 *     _lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator() @ 0x1801075F4 (_lambda_bfaad1199a28c7e97e86eca3c3d69569_--operator().c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x180107A30 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180107DB0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorHrMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180102444 (-ReportFailure_GetLastErrorHrMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Return_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        ...)
{
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHrMsg(this, a2, a3, a4, v6, retaddr, v7, (__int64)a4, (char *)&a5);
}
