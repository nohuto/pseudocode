/*
 * XREFs of ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801DC160
 * Callers:
 *     _lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator() @ 0x1801DC210 (_lambda_68ffe3b20548a539a11badc5d69d7cbf_--operator().c)
 *     __lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator()_::_1_::dtor$1 @ 0x1801DC43D (__lambda_68ffe3b20548a539a11badc5d69d7cbf_--operator()_--_1_--dtor$1.c)
 *     _lambda_790f94eab66493f1ad29d7491f8d2c1a_::operator() @ 0x1802240A0 (_lambda_790f94eab66493f1ad29d7491f8d2c1a_--operator().c)
 *     __lambda_790f94eab66493f1ad29d7491f8d2c1a_::operator()_::_1_::dtor$2 @ 0x1802242A6 (__lambda_790f94eab66493f1ad29d7491f8d2c1a_--operator()_--_1_--dtor$2.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180226CB4 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
